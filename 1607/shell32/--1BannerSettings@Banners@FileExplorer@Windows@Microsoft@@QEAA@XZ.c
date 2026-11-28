/*
 * XREFs of ??1BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18003F200
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x1801C4620 (_dynamic_atexit_destructor_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_ba.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::~BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  char *v1; // rcx
  unsigned __int64 v2; // rbx
  __int64 v3; // rdi

  v1 = (char *)pv;
  if ( pv )
  {
    v2 = 0LL;
    if ( qword_1806BD690 )
    {
      v3 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v1[v3 + 24]);
        v1 = (char *)pv;
        ++v2;
        v3 += 48LL;
      }
      while ( v2 < qword_1806BD690 );
    }
    CoTaskMemFree(v1);
    pv = 0LL;
  }
  qword_1806BD690 = 0LL;
  qword_1806BD6A0 = 0LL;
}
