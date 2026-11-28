/*
 * XREFs of _VirtualPinnedAppsHandler::UnpinView_::_1_::dtor$2 @ 0x180488A93
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::UnpinView_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 4);
}
