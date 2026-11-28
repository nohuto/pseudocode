/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopNotificationServicePrivate@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DCC
 * Callers:
 *     _SmartCookie::Register_IVirtualDesktopNotificationServicePrivate_long_(__cdecl_IVirtualDesktopNotificationServicePrivate::_)(IVirtualDesktopNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IVirtualDesktopNotificationServicePrivate::_)(unsigned_long)___ptr64_VirtualDesktopAcessibility_____ptr64__::_1_::dtor$0 @ 0x18010F86E (_SmartCookie--Register_IVirtualDesktopNotificationServicePrivate_long_(__cdecl_IVirtualDesktopNo.c)
 *     _SmartCookie::Register_IVirtualDesktopNotificationServicePrivate_long_(__cdecl_IVirtualDesktopNotificationServicePrivate::_)(IVirtualDesktopNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IVirtualDesktopNotificationServicePrivate::_)(unsigned_long)___ptr64_VirtualDesktopAcessibility_____ptr64__::_1_::dtor$1 @ 0x18010F87A (_SmartCookie--Register_IVirtualDesktopNotificationServicePrivate_long_(__cdecl_IVir_ea_18010F87A.c)
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$9 @ 0x180112B58 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotificationServicePrivate>::~ComPtr<IVirtualDesktopNotificationServicePrivate>(
        Microsoft::WRL::ComPtr<IVirtualDesktopNotificationServicePrivate> *this)
{
  Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> *)this);
}
