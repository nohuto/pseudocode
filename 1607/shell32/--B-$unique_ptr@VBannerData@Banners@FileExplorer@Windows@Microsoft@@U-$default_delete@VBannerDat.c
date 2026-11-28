/*
 * XREFs of ??B?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QEBA_NXZ @ 0x18025BA4C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 *     ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x1801431B0 (-GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::operator bool(
        _QWORD *a1)
{
  return *a1 != 0LL;
}
