/*
 * XREFs of ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1801DBDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetTrustLevel(__int64 a1, int *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((AccessibleElementBase *)(a1 - 144), a2);
}
