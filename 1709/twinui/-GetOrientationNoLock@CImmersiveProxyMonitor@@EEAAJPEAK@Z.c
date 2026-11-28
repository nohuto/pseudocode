/*
 * XREFs of ?GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802E31A0
 * Callers:
 *     ?GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802E3100 (-GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetOrientationNoLock(
        CImmersiveProxyMonitor *this,
        unsigned int *pdwOrientation)
{
  IUnknown *ptr; // rax
  IUnknown_vtbl *v3; // rax

  *pdwOrientation = 0;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    v3 = ptr[1].__vftable;
    if ( v3 )
      *pdwOrientation = (unsigned int)v3[3].AddRef;
  }
  return 0LL;
}
