/*
 * XREFs of ?GetIdentityNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180033080
 * Callers:
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180032A40 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentityNoLock(CImmersiveMonitor *this, unsigned int *pIdentity)
{
  IUnknown *ptr; // r8
  __int64 result; // rax

  *pIdentity = 0;
  ptr = this->_spunkDirectSite.ptr_;
  result = ptr == 0LL ? 0x800705B5 : 0;
  if ( ptr )
    *pIdentity = (unsigned int)ptr[1].__vftable;
  return result;
}
