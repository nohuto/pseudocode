/*
 * XREFs of ?Register@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x180319AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::Register(
        AllUpViewVirtualDesktopNotificationServiceProxy *this,
        IVirtualDesktopNotification *pNotification,
        unsigned int *pCookie)
{
  return CGITRegistrationList::Register(&this->m_eventListeners, pNotification, pCookie);
}
