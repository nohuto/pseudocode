/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800CDE14
 * Callers:
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x18001E218 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18003EC08 (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18009D184 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18009ED38 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18009F2C0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x18012F4B8 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180140A60 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180387768 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180387CB0 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803C98E4 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1804069E8 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18040B650 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18040C644 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18040DA58 (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x18040E370 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x18040E5D0 (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x18040E828 (-GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z.c)
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x18041900C (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804F1060 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180572B30 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x1800CDE7C (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  int ElementRootHWNDElement; // ecx
  HWND v4; // rax
  struct DirectUI::HWNDElement *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  ElementRootHWNDElement = DUI_GetElementRootHWNDElement(a1, &v6);
  if ( ElementRootHWNDElement >= 0 )
  {
    v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v6 + 360LL))(v6);
    *a2 = v4;
    return v4 == 0LL;
  }
  return (unsigned int)ElementRootHWNDElement;
}
