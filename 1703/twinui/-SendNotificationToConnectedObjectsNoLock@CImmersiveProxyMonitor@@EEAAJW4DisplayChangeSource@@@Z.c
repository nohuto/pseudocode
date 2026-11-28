/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180085820
 * Callers:
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x180085800 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x180033C90 (s_SendEventsToListeners.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1800CB984 (s_IsSafeToMakeSyncCallouts.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(
        CImmersiveProxyMonitor *this,
        DisplayChangeSource source)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax
  bool fSafeToMakeSyncCallouts; // al
  IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags; // r10d

  Myfirst = this->m_services._Myfirst;
  if ( Myfirst && Myfirst->cookie )
  {
    fSafeToMakeSyncCallouts = s_IsSafeToMakeSyncCallouts(source);
    s_SendEventsToListeners(
      (unsigned int)this->m_services._Mylast,
      (CGITRegistrationList *)&this->m_services._Myend,
      (CCoSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *> > *)&this->_connectedObjects._rgspCallbacks._celem,
      (IImmersiveMonitor *)((unsigned __int64)this & -(__int64)(this != (CImmersiveProxyMonitor *)56)),
      MNT_DISPLAYSETTINGSCHANGE,
      changeFlags,
      0,
      fSafeToMakeSyncCallouts,
      (CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *)this->_rgdwConnectedObjectsCookies._celem);
    this->m_services._Myfirst->cookie = 0;
  }
  return 0LL;
}
