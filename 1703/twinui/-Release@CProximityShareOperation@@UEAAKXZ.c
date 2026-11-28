/*
 * XREFs of ?Release@CProximityShareOperation@@UEAAKXZ @ 0x1804F3EC0
 * Callers:
 *     ?Release@CProximityShareOperation@@W7EAAKXZ @ 0x180139BE0 (-Release@CProximityShareOperation@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProximityShareOperation::Release(CProximityShareOperation *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this);
}
