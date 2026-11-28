/*
 * XREFs of ?GetTrustLevel@CPlayToTarget@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18012EC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 40), a2);
}
