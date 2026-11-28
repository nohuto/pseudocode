/*
 * XREFs of ?IsConnectedNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x180310410
 * Callers:
 *     ?IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1803103A0 (-IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::IsConnectedNoLock(CImmersiveProxyMonitor *this, int *pfConnected)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // r8
  BOOL v3; // eax

  Myfirst = this->m_services._Myfirst;
  v3 = 0;
  if ( Myfirst )
    v3 = *(_QWORD *)Myfirst->id.Data4 != 0LL;
  *pfConnected = v3;
  return 0LL;
}
