/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@UEAAKXZ @ 0x1802B4DB0
 * Callers:
 *     ?Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ @ 0x1801DC700 (-Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ @ 0x1801DC710 (-Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WDA@EAAKXZ @ 0x1801DC720 (-Release@CAppointmentHostedWindowActivationInfo@@WDA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WFA@EAAKXZ @ 0x1801DC730 (-Release@CAppointmentHostedWindowActivationInfo@@WFA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WII@EAAKXZ @ 0x1801DC740 (-Release@CAppointmentHostedWindowActivationInfo@@WII@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WJA@EAAKXZ @ 0x1801DC750 (-Release@CAppointmentHostedWindowActivationInfo@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
