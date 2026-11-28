/*
 * XREFs of ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18001B950
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18001BF3C (--$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1-g_szBann.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::CreateInnerObject(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct IUnknown **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::Banner,&unsigned short const near * const g_szBanner>((void **)a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1AE,
    (unsigned int)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
