/*
 * XREFs of ?Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18000C9E8
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18000C920 (-CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@.c)
 *     ?CreateInstance@?$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBanner@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1805D0110 (-CreateInstance@-$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-.c)
 * Callees:
 *     ?IsBannersEnabled@@YA_NXZ @ 0x18000CA28 (-IsBannersEnabled@@YA_NXZ.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18011AEB4 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1805CFEBC (--$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVEle.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !IsBannersEnabled() )
    return 2147500037LL;
  ElementFromResource = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::Banner,0,1,1>(a1, a2, a3);
  v9 = ElementFromResource;
  if ( ElementFromResource < 0 )
  {
    v10 = 28LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\banners\\banner.cpp",
      (const char *)(unsigned int)ElementFromResource,
      v11);
    return v9;
  }
  v11 = 0;
  ElementFromResource = DUI_CreateElementFromResource(v8, 67LL, L"Banner", *a3);
  v9 = ElementFromResource;
  if ( ElementFromResource < 0 )
  {
    v10 = 31LL;
    goto LABEL_6;
  }
  return 0LL;
}
