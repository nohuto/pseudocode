/*
 * XREFs of ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1802B3BF0
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEA@EAAJXZ @ 0x1801DBE40 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WEA@EAAJXZ.c)
 *     _lambda_35fd1857cde52691e562bde63cf19373_::operator() @ 0x1802AFFDC (_lambda_35fd1857cde52691e562bde63cf19373_--operator().c)
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::operator() @ 0x1802B0140 (_lambda_3c8db86888db6e0072050c9bcd035c12_--operator().c)
 *     _lambda_acaaf5df60630dc77739f0d980c419dc_::operator() @ 0x1802B02E4 (_lambda_acaaf5df60630dc77739f0d980c419dc_--operator().c)
 *     ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1802B37D0 (-OnCanceled@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x1802B666C (-_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowDestroyed(
        CAppointmentHostedWindowActivationInfo *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 22) == 1 )
    return CAppointmentHostedWindowActivationInfo::_CompleteAddOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 80));
  if ( *((_DWORD *)this + 22) == 2 )
    return CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 80));
  return result;
}
