/*
 * XREFs of _VirtualPinnedAppsHandler::PinView_::_1_::dtor$3 @ 0x180552987
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualPinnedAppsHandler::PinView_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>((__int64 *)(a2 + 32));
}
