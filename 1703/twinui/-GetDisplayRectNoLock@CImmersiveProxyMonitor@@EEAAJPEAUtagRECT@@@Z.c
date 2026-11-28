/*
 * XREFs of ?GetDisplayRectNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1800858D0
 * Callers:
 *     ?GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180085490 (-GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetDisplayRectNoLock(CImmersiveProxyMonitor *this, tagRECT *prcDisplayRect)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rdx
  const RECT *v4; // rdx

  Myfirst = this->m_services._Myfirst;
  if ( Myfirst && (v4 = *(const RECT **)Myfirst->id.Data4) != 0LL )
    CopyRect(prcDisplayRect, v4 + 3);
  else
    SetRectEmpty(prcDisplayRect);
  return 0LL;
}
