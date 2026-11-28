/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x18027676C
 * Callers:
 *     _CGlobalRudeWindowManager::SubscribeToServices_::_1_::dtor$2 @ 0x1801F7CCB (_CGlobalRudeWindowManager--SubscribeToServices_--_1_--dtor$2.c)
 *     _SmartCookie::Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificationService::_)(IVirtualDesktopNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IVirtualDesktopNotificationService::_)(unsigned_long)___ptr64_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$0 @ 0x1801FA549 (_SmartCookie--Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificat.c)
 *     _SmartCookie::Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDesktopNotificationService::_)(IVirtualDesktopNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IVirtualDesktopNotificationService::_)(unsigned_long)___ptr64_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$1 @ 0x1801FA555 (_SmartCookie--Register_IVirtualDesktopNotificationService_long_(__cdecl_IVirtualDes_ea_1801FA555.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::~ComPtr<IVirtualDesktopNotificationService>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(a1);
}
