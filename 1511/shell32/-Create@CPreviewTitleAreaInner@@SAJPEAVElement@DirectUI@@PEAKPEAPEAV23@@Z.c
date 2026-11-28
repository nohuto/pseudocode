/*
 * XREFs of ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800124F4
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1?g_szPreviewTitleAreaInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180012458 (--$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1-g_szPreviewTitleAreaInner@@3QBG.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180228B90 (-CreateInstance@-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPre.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800125B8 (--$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800DD310 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18011AEB4 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v4; // rcx
  int ElementFromResource; // edi
  HINSTANCE v6; // rcx
  int v7; // r9d
  unsigned __int16 v9[64]; // [rsp+50h] [rbp-A8h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CPreviewTitleAreaInner,0,1,1>(a1, a2);
  if ( ElementFromResource >= 0 )
  {
    ElementFromResource = DUI_CreateElementFromResource(v4, 65LL, L"PreviewTitleArea", *a3);
    if ( ElementFromResource < 0 || (ElementFromResource = HrLoadString(v6, 0x9558u, v9, v7), ElementFromResource < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else if ( (int)DirectUI::Element::SetAccName(*a3, v9) >= 0 && (int)DirectUI::Element::SetAccRole(*a3, 35) >= 0 )
    {
      DirectUI::Element::SetAccessible(*a3, 1);
    }
  }
  return (unsigned int)ElementFromResource;
}
