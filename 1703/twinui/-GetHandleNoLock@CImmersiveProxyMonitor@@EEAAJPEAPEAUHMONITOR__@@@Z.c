/*
 * XREFs of ?GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x1800858B0
 * Callers:
 *     ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180085B20 (-GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetHandleNoLock(CImmersiveProxyMonitor *this, HMONITOR__ **phMonitor)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax
  HMONITOR__ **v3; // rax

  *phMonitor = 0LL;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    v3 = *(HMONITOR__ ***)Myfirst->id.Data4;
    if ( v3 )
      *phMonitor = *v3;
  }
  return 0LL;
}
