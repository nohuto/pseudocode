/*
 * XREFs of _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$8 @ 0x180552706
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualPinnedAppsHandler::PinAppID_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>((__int64 *)(a2 + 64));
}
