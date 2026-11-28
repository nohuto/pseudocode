/*
 * XREFs of ??1BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800AB194
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x1801201C0 (_dynamic_atexit_destructor_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_ba.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::~BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  void *v1; // rcx
  unsigned __int64 v2; // rbx
  __int64 v3; // rdi

  v1 = qword_1805EEBC8;
  if ( qword_1805EEBC8 )
  {
    v2 = 0LL;
    if ( qword_1805EEBD0 )
    {
      v3 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1 + v3 + 24);
        v1 = qword_1805EEBC8;
        ++v2;
        v3 += 48LL;
      }
      while ( v2 < qword_1805EEBD0 );
    }
    CoTaskMemFree(v1);
    qword_1805EEBC8 = 0LL;
  }
  qword_1805EEBD0 = 0LL;
  qword_1805EEBE0 = 0LL;
}
