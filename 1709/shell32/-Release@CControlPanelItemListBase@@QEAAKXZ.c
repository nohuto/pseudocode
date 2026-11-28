/*
 * XREFs of ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x1800E56D8
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1800E8A58 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800E97D0 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x1800EA278 (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::Release(CControlPanelItemListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CControlPanelItemListBase *, __int64))this)(this, 1LL);
  return v1;
}
