/*
 * XREFs of ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18006F1B0
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800741F8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     ?GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x18041CE80 (-GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetIdentityNoLock(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *a2 = 0;
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( v3 )
      *a2 = *(_DWORD *)(v3 + 8);
  }
  return 0LL;
}
