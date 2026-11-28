/*
 * XREFs of _VirtualPinnedAppsHandler::UnpinView_::_1_::dtor$2 @ 0x180554853
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualPinnedAppsHandler::UnpinView_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>((__int64 *)(a2 + 32));
}
