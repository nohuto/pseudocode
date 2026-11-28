/*
 * XREFs of ?GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x180310270
 * Callers:
 *     ?GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1803101D0 (-GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetOrientationNoLock(
        CImmersiveProxyMonitor *this,
        unsigned int *pdwOrientation)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax
  __int64 v3; // rax

  *pdwOrientation = 0;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    v3 = *(_QWORD *)Myfirst->id.Data4;
    if ( v3 )
      *pdwOrientation = *(_DWORD *)(v3 + 80);
  }
  return 0LL;
}
