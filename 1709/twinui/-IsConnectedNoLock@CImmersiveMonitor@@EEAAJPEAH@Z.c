/*
 * XREFs of ?IsConnectedNoLock@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18015D440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsConnectedNoLock(CImmersiveMonitor *this, int *pfConnected)
{
  __int64 result; // rax
  IUnknown *ptr; // r8

  *pfConnected = 0;
  result = 2147943861LL;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    *pfConnected = BYTE1(ptr[4].__vftable) != 0;
    return 0LL;
  }
  return result;
}
