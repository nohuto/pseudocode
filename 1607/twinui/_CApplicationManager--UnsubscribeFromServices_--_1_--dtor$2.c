/*
 * XREFs of _CApplicationManager::UnsubscribeFromServices_::_1_::dtor$2 @ 0x180292C3A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::UnsubscribeFromServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::~ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>((__int64 *)(a2 + 96));
}
