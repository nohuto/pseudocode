/*
 * XREFs of ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x1801431B0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QEBA_NXZ @ 0x18025BA4C (--B-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$default_delete@VBannerDat.c)
 */

LSTATUS __fastcall CInstClassFactory::GetKey(CInstClassFactory *this, int a2, HKEY *a3)
{
  REGSAM v4; // edx
  HKEY *v5; // rcx
  HKEY *v6; // r8

  *a3 = 0LL;
  if ( (a2 & 0xFFFDFFE6) != 0 )
    return -2147024809;
  if ( a2 == 16 )
    return CInstClassFactory::GetKeyForNotifications((CInstClassFactory *)((char *)this - 16), a3);
  if ( (unsigned __int8)wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::operator bool((char *)this + 16) )
    return SHRegDuplicateKey(*v5, v4, v6);
  return -2147418113;
}
