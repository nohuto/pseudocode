/*
 * XREFs of ??_GBannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAPEAXI@Z @ 0x1805D00B8
 * Callers:
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800C494C (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z @ 0x1805D0EE0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerData *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::`scalar deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  `vector destructor iterator'(
    (char *)this + 72,
    24LL,
    4,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  CZeroInitNew::operator delete(this);
  return this;
}
