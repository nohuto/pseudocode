/*
 * XREFs of ?GetValue@DesktopAppXExecuteCommandBase@@WGA@EAAJPEAW4AHE_TYPE@@@Z @ 0x1801DD130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::GetValue(__int64 a1, int *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((AccessibleElementBase *)(a1 - 96), a2);
}
