/*
 * XREFs of ?GetHandleNoLock@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18005CDB0
 * Callers:
 *     ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18005CDD0 (-GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetHandleNoLock(CImmersiveProxyMonitor *this, HMONITOR__ **phMonitor)
{
  IUnknown *ptr; // rax
  HMONITOR__ **v3; // rax

  *phMonitor = 0LL;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    v3 = (HMONITOR__ **)ptr[1].__vftable;
    if ( v3 )
      *phMonitor = *v3;
  }
  return 0LL;
}
