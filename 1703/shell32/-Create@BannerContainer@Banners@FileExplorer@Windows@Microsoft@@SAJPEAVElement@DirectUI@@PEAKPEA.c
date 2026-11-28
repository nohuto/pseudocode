/*
 * XREFs of ?Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18001C7D0
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001E440 (-CreateInstance@-$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModu.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001C868 (--$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@Y.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // rdx
  DirectUI::Element *v10; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Layout *v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v4 = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerContainer,0,1,1>(a1, a2, &v10);
  if ( v4 < 0 )
  {
    v8 = 410LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\banners\\banner.cpp",
      (const char *)(unsigned int)v4,
      (int)v10);
    return (unsigned int)v4;
  }
  v4 = DirectUI::BorderLayout::Create(&v11);
  if ( v4 < 0 )
  {
    v8 = 412LL;
    goto LABEL_8;
  }
  v5 = v10;
  v6 = DirectUI::Element::SetLayout(v10, v11);
  if ( v6 < 0 )
  {
    v9 = 413LL;
  }
  else
  {
    v6 = DirectUI::Element::SetLayoutPos(v5, 1);
    if ( v6 >= 0 )
    {
      *a3 = v5;
      return 0LL;
    }
    v9 = 414LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)v6,
    (int)v10);
  return (unsigned int)v6;
}
