/*
 * XREFs of ?GetDisplayRectNoLock@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032F00
 * Callers:
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x180054310 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetDisplayRectNoLock(CImmersiveMonitor *this, tagRECT *prcDisplayRect)
{
  IUnknown *ptr; // rcx
  __int64 result; // rax

  SetRectEmpty(prcDisplayRect);
  ptr = this->_spunkDirectSite.ptr_;
  result = 2147943861LL;
  if ( ptr )
  {
    result = 0LL;
    *prcDisplayRect = *(tagRECT *)&ptr[6].__vftable;
  }
  return result;
}
