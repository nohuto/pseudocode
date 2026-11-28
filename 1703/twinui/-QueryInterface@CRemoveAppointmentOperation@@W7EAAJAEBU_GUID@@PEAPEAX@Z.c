/*
 * XREFs of ?QueryInterface@CRemoveAppointmentOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CRemoveAppointmentOperation *)(a1 - 8),
           a2,
           a3);
}
