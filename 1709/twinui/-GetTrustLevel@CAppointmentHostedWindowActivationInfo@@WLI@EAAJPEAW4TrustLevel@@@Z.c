/*
 * XREFs of ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FEBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 184), a2);
}
