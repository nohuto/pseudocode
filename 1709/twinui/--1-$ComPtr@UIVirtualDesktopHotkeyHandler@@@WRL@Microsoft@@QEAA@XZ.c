/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180160E3C
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$8 @ 0x180112B4C (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$8.c)
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$5 @ 0x180112BA0 (_CVirtualDesktopComponent--SubscribeToServices_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::~ComPtr<IVirtualDesktopHotkeyHandler>(
        Microsoft::WRL::ComPtr<ITabletModeChangeListener> *this)
{
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)this);
}
