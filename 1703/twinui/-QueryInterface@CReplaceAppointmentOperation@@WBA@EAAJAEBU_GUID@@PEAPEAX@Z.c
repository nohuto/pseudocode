/*
 * XREFs of ?QueryInterface@CReplaceAppointmentOperation@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (CReplaceAppointmentOperation *)(a1 - 16),
           a2,
           a3);
}
