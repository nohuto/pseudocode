/*
 * XREFs of ?GetValue@DesktopAppXExecuteCommandBase@@WGA@EAAJPEAW4AHE_TYPE@@@Z @ 0x1800FFA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::GetValue(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 96), a2);
}
