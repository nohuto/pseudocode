/*
 * XREFs of _VirtualPinnedAppsHandler::PinView_::_1_::dtor$3 @ 0x180486AFA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::PinView_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 4);
}
