/*
 * XREFs of ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18004A788
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1?g_szPreviewMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1800889C8 (--$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1-g_szPreviewMetadataInner@@3QBGB@.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180269770 (-CreateInstance@-$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V-$StandardCreator@VCPrev.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180047F38 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x18004AA88 (-Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z.c)
 *     ??$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800902F0 (--$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewMetadataInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  DirectUI::DUIXmlParser *v5; // rcx
  int ElementFromResource; // edi
  __int64 v8; // [rsp+28h] [rbp-E0h]
  struct DirectUI::Layout *v9; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-A8h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CPreviewMetadataInner,0,1,1>(a1, a2);
  if ( ElementFromResource >= 0 )
  {
    ElementFromResource = DUI_CreateElementFromResource(v5, 8LL, L"PreviewMetadata", *a3, a1, v8, a3);
    if ( ElementFromResource < 0
      || (LoadStringW(g_hinst, 0x9556u, Buffer, 64),
          DirectUI::Element::SetAccessible(*a3, 1),
          DirectUI::Element::SetAccName(*a3, Buffer),
          DirectUI::Element::SetAccRole(*a3, 35),
          ElementFromResource = MetadataLayout::Create(&v9),
          ElementFromResource < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      DirectUI::Element::SetLayout(*a3, v9);
    }
  }
  return (unsigned int)ElementFromResource;
}
