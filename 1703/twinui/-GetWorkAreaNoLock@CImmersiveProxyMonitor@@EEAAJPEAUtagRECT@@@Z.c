/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180310330
 * Callers:
 *     ?GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1803102C0 (-GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetWorkAreaNoLock(CImmersiveProxyMonitor *this, tagRECT *prcWorkArea)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rdx
  const RECT *v5; // rdx

  AcquireSRWLockShared(&g_MMLock);
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst && (v5 = *(const RECT **)Myfirst->id.Data4) != 0LL )
    CopyRect(prcWorkArea, v5 + 4);
  else
    SetRectEmpty(prcWorkArea);
  ReleaseSRWLockShared(&g_MMLock);
  return 0LL;
}
