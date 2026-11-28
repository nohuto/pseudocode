/*
 * XREFs of ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x180085800
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180084160 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock(
        CImmersiveProxyMonitor *this,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags,
        DisplayChangeSource source)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax

  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
    Myfirst->cookie |= changeFlags;
  return CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(this, source);
}
