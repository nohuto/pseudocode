/*
 * XREFs of ?Release@CRemoveAppointmentOperation@@UEAAKXZ @ 0x1802B4DD0
 * Callers:
 *     ?Release@CRemoveAppointmentOperation@@W7EAAKXZ @ 0x1801DC800 (-Release@CRemoveAppointmentOperation@@W7EAAKXZ.c)
 *     ?Release@CRemoveAppointmentOperation@@WBA@EAAKXZ @ 0x1801DC810 (-Release@CRemoveAppointmentOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CRemoveAppointmentOperation::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
