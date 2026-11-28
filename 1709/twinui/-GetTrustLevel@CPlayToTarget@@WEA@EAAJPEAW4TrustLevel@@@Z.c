/*
 * XREFs of ?GetTrustLevel@CPlayToTarget@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x18010BDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 64), a2);
}
