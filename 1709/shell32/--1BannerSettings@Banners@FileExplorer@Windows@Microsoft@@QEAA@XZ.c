/*
 * XREFs of ??1BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180046380
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x1801208C0 (_dynamic_atexit_destructor_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_ba.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::~BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  char *v1; // rcx
  unsigned __int64 v2; // rbx
  __int64 v3; // rdi

  v1 = (char *)xmmword_1805F1E08;
  if ( xmmword_1805F1E08 )
  {
    v2 = 0LL;
    if ( *(&xmmword_1805F1E08 + 1) )
    {
      v3 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v1[v3 + 24]);
        v1 = (char *)xmmword_1805F1E08;
        ++v2;
        v3 += 48LL;
      }
      while ( v2 < (unsigned __int64)*(&xmmword_1805F1E08 + 1) );
    }
    CoTaskMemFree(v1);
    xmmword_1805F1E08 = 0LL;
  }
  *(&xmmword_1805F1E08 + 1) = 0LL;
  qword_1805F1E20 = 0LL;
}
