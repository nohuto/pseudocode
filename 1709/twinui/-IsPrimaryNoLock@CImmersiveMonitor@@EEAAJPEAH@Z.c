/*
 * XREFs of ?IsPrimaryNoLock@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18000F7A0
 * Callers:
 *     ?IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18000F7C0 (-IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsPrimaryNoLock(CImmersiveMonitor *this, int *pfPrimary)
{
  __int64 result; // rax
  IUnknown *ptr; // r8

  *pfPrimary = 0;
  result = 2147943861LL;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    *pfPrimary = BYTE4(ptr[5].__vftable) != 0;
    return 0LL;
  }
  return result;
}
