/*
 * XREFs of ?GetDisplayRectNoLock@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180083FD0
 * Callers:
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x180085390 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetDisplayRectNoLock(CImmersiveMonitor *this, tagRECT *prcDisplayRect)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rcx
  __int64 result; // rax

  SetRectEmpty(prcDisplayRect);
  Myfirst = this->m_services._Myfirst;
  result = 2147943861LL;
  if ( Myfirst )
  {
    result = 0LL;
    *prcDisplayRect = *(tagRECT *)&Myfirst[1].cookie;
  }
  return result;
}
