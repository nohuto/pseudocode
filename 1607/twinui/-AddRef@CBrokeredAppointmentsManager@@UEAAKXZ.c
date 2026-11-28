/*
 * XREFs of ?AddRef@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x180033380
 * Callers:
 *     ?AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ @ 0x1801DB9C0 (-AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredAppointmentsManager::AddRef(CBrokeredAppointmentsManager *this)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
