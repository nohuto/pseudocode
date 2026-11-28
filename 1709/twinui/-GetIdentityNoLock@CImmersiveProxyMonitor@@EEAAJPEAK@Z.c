/*
 * XREFs of ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18005D090
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18002FE98 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     ?GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802E2ED0 (-GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetIdentityNoLock(CImmersiveProxyMonitor *this, unsigned int *pIdentity)
{
  IUnknown *ptr; // rax
  IUnknown_vtbl *v3; // rax

  *pIdentity = 0;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    v3 = ptr[1].__vftable;
    if ( v3 )
      *pIdentity = (unsigned int)v3->AddRef;
  }
  return 0LL;
}
