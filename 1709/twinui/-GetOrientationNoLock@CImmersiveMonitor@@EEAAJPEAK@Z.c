/*
 * XREFs of ?GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1802E3170
 * Callers:
 *     ?GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1802E30B0 (-GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetOrientationNoLock(CImmersiveMonitor *this, unsigned int *pdwOrientation)
{
  __int64 result; // rax
  IUnknown *ptr; // r8
  unsigned int v4; // eax

  *pdwOrientation = 0;
  result = 2147943861LL;
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    v4 = (unsigned int)ptr[10].__vftable;
    *pdwOrientation = v4;
    return v4 == 0 ? 0x8007139F : 0;
  }
  return result;
}
