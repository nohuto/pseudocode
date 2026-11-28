/*
 * XREFs of ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18012A0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((CProximityShareOperation *)(a1 - 144), a2);
}
