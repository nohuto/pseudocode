/*
 * XREFs of ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804F1584
 * Callers:
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180385748 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180385C4C (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DA410 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180427940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18042A070 (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x1804F14F8 (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 */

__int64 __fastcall DUI_GetElementScreenBounds(struct DirectUI::Element *a1, struct tagRECT *lpPoints)
{
  int RootRelativeBounds; // ebx
  HWND v5; // rax
  struct DirectUI::HWNDElement *v7; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)&lpPoints->left = 0LL;
  *(_QWORD *)&lpPoints->right = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, lpPoints);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = DUI_GetElementRootHWNDElement(a1, &v7);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v7 + 360LL))(v7);
      MapWindowPoints(v5, 0LL, (LPPOINT)lpPoints, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
