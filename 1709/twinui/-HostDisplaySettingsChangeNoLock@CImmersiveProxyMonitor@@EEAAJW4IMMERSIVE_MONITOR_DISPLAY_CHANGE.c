/*
 * XREFs of ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x18005C9A0
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180032470 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock(
        CImmersiveProxyMonitor *this,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags,
        DisplayChangeSource source)
{
  IUnknown *ptr; // rax

  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
    LODWORD(ptr[2].__vftable) |= changeFlags;
  return CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(this, source);
}
