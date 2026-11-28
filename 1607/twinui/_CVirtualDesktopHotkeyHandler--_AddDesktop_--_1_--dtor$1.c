/*
 * XREFs of _CVirtualDesktopHotkeyHandler::_AddDesktop_::_1_::dtor$1 @ 0x180551371
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopHotkeyHandler::_AddDesktop_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>((__int64 *)(a2 + 64));
}
