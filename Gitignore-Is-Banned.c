#include <stdio.h>
#include <sys/stat.h>
#include <errno.h>
#include <string.h>

int main() {
    // 1. Önce mevcut .gitignore dosyasını sil (varsa)
    if (remove(".gitignore") == 0) {
        printf("🗑️  Mevcut .gitignore dosyası silindi.\n");
    } else if (errno != ENOENT) {
        perror("❌ .gitignore silinemedi");
        return 1;
    }

    // 2. .gitignore adında bir KLASÖR oluştur
    if (mkdir(".gitignore", 0755) == 0) {
        printf("✅ .gitignore adında KLASÖR oluşturuldu!\n");
        printf("   Git artık .gitignore'ı dosya olarak okuyamaz.\n");
        printf("   🎯 .gitignore GERÇEKTEN ENGELLENDİ.\n");
    } else {
        perror("❌ Klasör oluşturulamadı");
        return 1;
    }

    return 0;
}
