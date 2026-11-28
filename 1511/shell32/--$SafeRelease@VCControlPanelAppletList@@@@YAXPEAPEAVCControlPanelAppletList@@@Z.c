/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x180153E24
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1801426A4 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1803B3E70 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x18014740C (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 */

CControlPanelItemListBase *__fastcall SafeRelease<CControlPanelAppletList>(CControlPanelItemListBase **a1)
{
  CControlPanelItemListBase *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CControlPanelItemListBase *)CControlPanelItemListBase::Release(result);
  return result;
}
