/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x180161328
 * Callers:
 *     _SmartCookie::Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificationService::_)(IVirtualDesktopNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IVirtualDesktopNotificationService::_)(unsigned_long)___ptr64_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$0 @ 0x18010F826 (_SmartCookie--Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificat.c)
 *     _SmartCookie::Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificationService::_)(IVirtualDesktopNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IVirtualDesktopNotificationService::_)(unsigned_long)___ptr64_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$1 @ 0x18010F832 (_SmartCookie--Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDes_ea_18010F832.c)
 *     _CGlobalRudeWindowManager::SubscribeToServices_::_1_::dtor$2 @ 0x18011000E (_CGlobalRudeWindowManager--SubscribeToServices_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::~ComPtr<IVirtualDesktopNotificationService>(
        Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(this);
}
