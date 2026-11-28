/*
 * XREFs of ?GetTrustLevel@CPlayToTarget@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180136FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 48), a2);
}
