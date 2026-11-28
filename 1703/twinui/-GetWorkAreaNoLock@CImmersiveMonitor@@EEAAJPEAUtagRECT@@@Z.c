/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180184E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetWorkAreaNoLock(CImmersiveMonitor *this, tagRECT *prcWorkArea)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rcx
  __int64 result; // rax

  SetRectEmpty(prcWorkArea);
  Myfirst = this->m_services._Myfirst;
  result = 2147943861LL;
  if ( Myfirst )
  {
    result = 0LL;
    *prcWorkArea = (tagRECT)Myfirst[2].id;
  }
  return result;
}
