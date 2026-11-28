/*
 * XREFs of ?GetTrustLevel@CPlayToTarget@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1801DF8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetTrustLevel(__int64 a1, int *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((AccessibleElementBase *)(a1 - 48), a2);
}
