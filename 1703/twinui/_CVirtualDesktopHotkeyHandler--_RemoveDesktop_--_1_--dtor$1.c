/*
 * XREFs of _CVirtualDesktopHotkeyHandler::_RemoveDesktop_::_1_::dtor$1 @ 0x1804854D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopHotkeyHandler::_RemoveDesktop_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 13);
}
