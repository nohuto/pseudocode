/*
 * XREFs of ?GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x18012E2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 128), a2);
}
