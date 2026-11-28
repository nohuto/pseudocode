/*
 * XREFs of ?AddRef@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x180189B00
 * Callers:
 *     ?AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ @ 0x1800FE800 (-AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CBrokeredAppointmentsManager::AddRef(CBrokeredAppointmentsManager *this)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)this);
}
