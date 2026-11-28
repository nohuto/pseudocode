/*
 * XREFs of _ComponentUIPlugin::UnsubscribeFromServices_::_1_::dtor$0 @ 0x18030561A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIPlugin::UnsubscribeFromServices_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::~ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>((__int64 *)(a2 + 64));
}
