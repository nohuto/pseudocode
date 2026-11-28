/*
 * XREFs of ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1800E5560
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E6CC8 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::Dispatch(CControlPanelDataWorkItem *this)
{
  if ( *((_BYTE *)this + 89) )
  {
    CControlPanelCategoryModuleInner::OnItemsLoaded(
      *((CControlPanelCategoryModuleInner **)this + 8),
      *((_BYTE *)this + 88),
      *((struct IShellFolder2 **)this + 9),
      *((struct IEnumIDList **)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( *((_BYTE *)this + 88) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(this, &Shell32_ControlPanel_SlowAppletsLoaded_Info, *((unsigned __int8 *)this + 89));
  return 0LL;
}
