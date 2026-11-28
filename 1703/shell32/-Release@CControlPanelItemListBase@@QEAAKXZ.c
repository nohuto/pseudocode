/*
 * XREFs of ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x1800D9E78
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800E54E0 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1800E708C (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x1800FCF28 (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::Release(CControlPanelItemListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CControlPanelItemListBase *, __int64))this)(this, 1LL);
  return v1;
}
