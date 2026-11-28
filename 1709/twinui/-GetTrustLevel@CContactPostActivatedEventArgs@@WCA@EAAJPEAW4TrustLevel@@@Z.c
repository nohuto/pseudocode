/*
 * XREFs of ?GetTrustLevel@CContactPostActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18010F040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPostActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 32), a2);
}
