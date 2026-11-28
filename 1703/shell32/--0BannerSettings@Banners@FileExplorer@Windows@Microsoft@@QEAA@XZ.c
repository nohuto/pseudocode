/*
 * XREFs of ??0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800AB28C
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x180001740 (_dynamic_initializer_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_bannerSe.c)
 * Callees:
 *     <none>
 */

int *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  int *result; // rax

  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings = 14400;
  byte_1805EEBC0 = 0;
  qword_1805EEBC8 = 0LL;
  qword_1805EEBD0 = 0LL;
  qword_1805EEBD8 = 0LL;
  qword_1805EEBE0 = 0LL;
  result = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings;
  dword_1805EEBBC = 604800;
  return result;
}
