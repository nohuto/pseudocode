/*
 * XREFs of ?GetValue@DesktopAppXExecuteCommandBase@@WFI@EAAJPEAW4AHE_TYPE@@@Z @ 0x18012AF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::GetValue(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 88), a2);
}
