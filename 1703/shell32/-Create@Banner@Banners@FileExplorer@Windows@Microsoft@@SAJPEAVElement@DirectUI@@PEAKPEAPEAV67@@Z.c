/*
 * XREFs of ?Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18001CA88
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180009D94 (--$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1-g_szBann.c)
 *     ?CreateInstance@?$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBanner@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804D1160 (-CreateInstance@-$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001CADC (--$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVEle.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18009E040 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v4; // rcx
  int ElementFromResource; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ElementFromResource = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::Banner,0,1,1>(a1, a2);
  if ( ElementFromResource < 0 )
  {
    v7 = 95LL;
  }
  else
  {
    ElementFromResource = DUI_CreateElementFromResource(v4, 67LL, L"Banner", *a3, 0LL);
    if ( ElementFromResource >= 0 )
      return 0LL;
    v7 = 97LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)ElementFromResource,
    v8);
  return (unsigned int)ElementFromResource;
}
