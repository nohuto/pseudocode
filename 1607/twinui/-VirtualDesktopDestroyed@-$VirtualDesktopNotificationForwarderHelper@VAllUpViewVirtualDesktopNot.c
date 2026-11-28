/*
 * XREFs of ?VirtualDesktopDestroyed@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::VirtualDesktopDestroyed(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
           (RTL_SRWLOCK *)(a1 - 8),
           (void (__fastcall *)(__int64, __int64, __int64)) Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs::`vcall'{48,{flat}},
           a2,
           a3);
}
