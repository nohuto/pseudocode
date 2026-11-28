/*
 * XREFs of ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x180085DE0
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18005B834 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     ?GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18030FFA0 (-GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetIdentityNoLock(CImmersiveProxyMonitor *this, unsigned int *pIdentity)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax
  __int64 v3; // rax

  *pIdentity = 0;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    v3 = *(_QWORD *)Myfirst->id.Data4;
    if ( v3 )
      *pIdentity = *(_DWORD *)(v3 + 8);
  }
  return 0LL;
}
