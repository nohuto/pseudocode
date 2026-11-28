/*
 * XREFs of ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18007E064
 * Callers:
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ @ 0x180008334 (-Load@CControlPanelNavModuleInner@@QEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18001CF30 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180047F38 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180051B58 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18011B080 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x180129F40 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18012EE30 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180130F9C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x180142444 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180160420 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180358CF0 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x1804238F4 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180424B30 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180427940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18042F5A0 (-OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180471560 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x18007E0A4 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 */

__int64 __fastcall DUI_CreateParserFromResource(
        HINSTANCE a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        __int64 a4,
        struct DirectUI::DUIXmlParser **a5)
{
  *a5 = 0LL;
  if ( (a3 & 1) != 0 )
    return DUI_CreateParserWithCallbackFromResource(
             a1,
             a2,
             a3,
             a5,
             (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
             0LL);
  else
    return _DUI_CreateParserFromResourceNoCallback(a1, a2, a3, a5);
}
