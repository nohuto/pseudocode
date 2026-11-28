/*
 * XREFs of ?Release@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x180033420
 * Callers:
 *     ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x1801E3F40 (-Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredAppointmentsManager::Release(CBrokeredAppointmentsManager *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
