/*
 * XREFs of ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180122360
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180046760 (--$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1-g_szBann.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::CreateInnerObject(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct IUnknown **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::Banner,&unsigned short const near * const g_szBanner>((void **)a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A6,
    (__int64)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
