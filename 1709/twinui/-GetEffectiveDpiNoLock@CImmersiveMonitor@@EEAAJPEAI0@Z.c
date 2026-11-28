/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x18015D3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpiNoLock(
        CImmersiveMonitor *this,
        unsigned int *dpiX,
        unsigned int *dpiY)
{
  __int64 result; // rax
  IUnknown *ptr; // rcx

  *dpiX = 0;
  result = 2147943861LL;
  *dpiY = 0;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
    return GetDpiForMonitor(ptr->__vftable, 0LL, dpiX, dpiY);
  return result;
}
