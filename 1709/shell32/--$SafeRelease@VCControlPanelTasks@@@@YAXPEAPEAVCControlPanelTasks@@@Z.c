/*
 * XREFs of ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1800EA258
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1800E8A58 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x180311E70 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800E53A4 (-Release@CControlPanelTasks@@QEAAKXZ.c)
 */

CControlPanelTasks *__fastcall SafeRelease<CControlPanelTasks>(CControlPanelTasks **a1)
{
  CControlPanelTasks *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CControlPanelTasks *)CControlPanelTasks::Release(result);
  return result;
}
