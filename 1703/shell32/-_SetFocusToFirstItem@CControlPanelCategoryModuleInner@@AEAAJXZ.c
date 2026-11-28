/*
 * XREFs of ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18039AF88
 * Callers:
 *     ?OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z @ 0x1800E58C0 (-OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039A1D0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18039A780 (-OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18039AD18 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x1804B8494 (-DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_SetFocusToFirstItem(CControlPanelCategoryModuleInner *this)
{
  unsigned int v1; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  v1 = 0;
  if ( *((_BYTE *)this + 290) )
  {
    v3 = StrToID(L"name");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    return (unsigned int)DUIFramework_SetFocusByFocusIndicator(this);
  }
  return v1;
}
