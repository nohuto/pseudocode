/*
 * XREFs of ?GetTrustLevel@CContactMessageActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x180103120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactMessageActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 144), a2);
}
