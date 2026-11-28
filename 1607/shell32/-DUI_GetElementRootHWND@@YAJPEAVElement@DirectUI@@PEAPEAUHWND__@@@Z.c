/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18012350C
 * Callers:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x180114C64 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180114EB8 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180116198 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180116C40 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x180120F68 (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180122920 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180122FBC (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180385748 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180385C4C (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DA410 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1804241BC (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x180427310 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x180428504 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18042A070 (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x18042A7E8 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x18042AA30 (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x18042AB08 (-GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z.c)
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x1804344EC (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804F1604 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18054FA30 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1801235C0 (-GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  unsigned int v2; // ebx
  struct DirectUI::Element *TopLevel; // rax
  CHWNDView *v5; // rdi
  struct DirectUI::IClassInfo *(__fastcall *v6)(CHWNDView *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::IClassInfo *v8; // rsi
  __int64 ClassInfoPtr; // rax
  HWND v10; // rax

  v2 = 0;
  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v5 = TopLevel;
  if ( TopLevel
    && ((v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CHWNDView *__hidden))(*(_QWORD *)TopLevel + 280LL),
         v6 != CHWNDView::GetClassInfoW)
      ? (ClassInfoW = v6(v5))
      : (ClassInfoW = CHWNDView::GetClassInfoW(v5)),
        v8 = ClassInfoW,
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)v8 + 80LL))(
          v8,
          ClassInfoPtr)) )
  {
    v10 = (HWND)(*(__int64 (__fastcall **)(CHWNDView *))(*(_QWORD *)v5 + 360LL))(v5);
    *a2 = v10;
    LOBYTE(v2) = v10 == 0LL;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
