/*
 * XREFs of ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180035A90
 * Callers:
 *     ?GetCurrentDesktopName@VirtualDesktopAcessibility@@UEAAJPEAPEAG@Z @ 0x18000F610 (-GetCurrentDesktopName@VirtualDesktopAcessibility@@UEAAJPEAPEAG@Z.c)
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180034710 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800355A0 (-GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1800439C0 (-Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800BCA40 (-Unregister@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800BDAB0 (-GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

Microsoft::WRL::Wrappers::Details::SyncLockShared *__fastcall CVirtualDesktopLock::AcquireShared(
        CVirtualDesktopLock *this,
        Microsoft::WRL::Wrappers::Details::SyncLockShared *result)
{
  Microsoft::WRL::Wrappers::SRWLock::LockShared(result, &this->_srwLock.SRWLock_);
  return result;
}
