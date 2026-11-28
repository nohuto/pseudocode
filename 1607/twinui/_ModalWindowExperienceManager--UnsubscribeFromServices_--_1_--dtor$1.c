/*
 * XREFs of _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1804142C3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::~ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>((__int64 *)(a2 + 200));
}
