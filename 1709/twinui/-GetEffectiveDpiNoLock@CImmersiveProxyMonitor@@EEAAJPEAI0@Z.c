/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x1802E2DE0
 * Callers:
 *     ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x1802E2D60 (-GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetEffectiveDpiNoLock(
        CImmersiveProxyMonitor *this,
        unsigned int *dpiX,
        unsigned int *dpiY)
{
  IUnknown *ptr; // rcx
  IUnknown_vtbl *v4; // rcx

  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr && (v4 = ptr[1].__vftable) != 0LL )
  {
    GetDpiForMonitor(v4->QueryInterface, 0LL, dpiX, dpiY);
  }
  else
  {
    *dpiX = 0;
    *dpiY = 0;
  }
  return 0LL;
}
