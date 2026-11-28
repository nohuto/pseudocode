/*
 * XREFs of ?IsConnectedNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802E3310
 * Callers:
 *     ?IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802E32A0 (-IsConnected@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::IsConnectedNoLock(CImmersiveProxyMonitor *this, int *pfConnected)
{
  IUnknown *ptr; // r8
  BOOL v3; // eax

  ptr = this->_spunkDirectSite.ptr_;
  v3 = 0;
  if ( ptr )
    v3 = ptr[1].__vftable != 0LL;
  *pfConnected = v3;
  return 0LL;
}
