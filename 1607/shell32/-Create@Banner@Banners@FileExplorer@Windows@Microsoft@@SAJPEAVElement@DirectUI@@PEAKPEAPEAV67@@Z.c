/*
 * XREFs of ?Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1800468C8
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180046760 (--$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1-g_szBann.c)
 *     ?CreateInstance@?$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBanner@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1805792E0 (-CreateInstance@-$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800467FC (--$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVEle.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180047F38 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ElementFromResource = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::Banner,0,1,1>(a1, a2, a3);
  v6 = ElementFromResource;
  if ( ElementFromResource < 0 )
  {
    v8 = 95LL;
  }
  else
  {
    ElementFromResource = DUI_CreateElementFromResource(v5, 67LL, L"Banner", *a3, 0LL);
    v6 = ElementFromResource;
    if ( ElementFromResource >= 0 )
      return 0LL;
    v8 = 97LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)ElementFromResource);
  return v6;
}
