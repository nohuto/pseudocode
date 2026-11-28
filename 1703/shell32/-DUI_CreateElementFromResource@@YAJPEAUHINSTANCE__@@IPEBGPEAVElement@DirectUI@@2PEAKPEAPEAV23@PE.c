/*
 * XREFs of ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18009E040
 * Callers:
 *     ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18000A6C4 (-Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18000A9C4 (-Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180016DC4 (-Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180019688 (-Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001BCF4 (-Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18001CA88 (-Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z.c)
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x18008AE4C (-Load@CProperTreeModuleInner@@QEAAJXZ.c)
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18009D264 (-Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F954C (-Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x18039B418 (-_EnsureLayout@CInfoPaneInner@@AEAAJXZ.c)
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x18039C4B0 (-Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B8744 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall DUI_CreateElementFromResource(
        DirectUI::DUIXmlParser *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        __int64 a6,
        struct DirectUI::Element **a7)
{
  HINSTANCE v7; // rcx
  int ParserFromResource; // ebx

  v7 = g_hinst;
  *a7 = 0LL;
  ParserFromResource = DUI_CreateParserFromResource(v7, a2, 1LL);
  if ( ParserFromResource >= 0 )
  {
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(a1, a3, a4, a5, 0LL, a7);
    DirectUI::DUIXmlParser::Destroy(a1);
  }
  return (unsigned int)ParserFromResource;
}
