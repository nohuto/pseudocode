/*
 * XREFs of ?IsPrimaryNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802E3480
 * Callers:
 *     ?IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802E3410 (-IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::IsPrimaryNoLock(CImmersiveProxyMonitor *this, int *pfPrimary)
{
  IUnknown *ptr; // rax
  IUnknown_vtbl *v3; // rax

  *pfPrimary = 0;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    v3 = ptr[1].__vftable;
    if ( v3 )
      *pfPrimary = BYTE4(v3[1].Release);
  }
  return 0LL;
}
