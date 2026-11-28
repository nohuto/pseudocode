/*
 * XREFs of ?GetTrustLevel@CContactVideoCallActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FEBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactVideoCallActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 152), a2);
}
