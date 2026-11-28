/*
 * XREFs of _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$5 @ 0x18013F629
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITabletModeChangeListener> *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::~ComPtr<IVirtualDesktopHotkeyHandler>(a2 + 8);
}
