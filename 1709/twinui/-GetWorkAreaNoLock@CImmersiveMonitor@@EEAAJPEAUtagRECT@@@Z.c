/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18015D400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetWorkAreaNoLock(CImmersiveMonitor *this, tagRECT *prcWorkArea)
{
  IUnknown *ptr; // rcx
  __int64 result; // rax

  SetRectEmpty(prcWorkArea);
  ptr = this->_spunkDirectSite.ptr_;
  result = 2147943861LL;
  if ( ptr )
  {
    result = 0LL;
    *prcWorkArea = *(tagRECT *)&ptr[8].__vftable;
  }
  return result;
}
