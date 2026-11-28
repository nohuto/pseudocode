/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A748
 * Callers:
 *     _CGlobalRudeWindowManager::SubscribeToServices_::_1_::dtor$2 @ 0x18013DEA3 (_CGlobalRudeWindowManager--SubscribeToServices_--_1_--dtor$2.c)
 *     _SmartCookie::Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificationService::_)(IVirtualDesktopNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IVirtualDesktopNotificationService::_)(unsigned_long)___ptr64_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$0 @ 0x180140340 (_SmartCookie--Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificat.c)
 *     _SmartCookie::Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificationService::_)(IVirtualDesktopNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IVirtualDesktopNotificationService::_)(unsigned_long)___ptr64_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$1 @ 0x18014034C (_SmartCookie--Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDes_ea_18014034C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::~ComPtr<IVirtualDesktopNotificationService>(
        Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(this);
}
