/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802E3260
 * Callers:
 *     ?GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802E31F0 (-GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetWorkAreaNoLock(CImmersiveProxyMonitor *this, tagRECT *prcWorkArea)
{
  IUnknown *ptr; // rdx
  const RECT *v4; // rdx

  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr && (v4 = (const RECT *)ptr[1].__vftable) != 0LL )
    CopyRect(prcWorkArea, v4 + 4);
  else
    SetRectEmpty(prcWorkArea);
  return 0LL;
}
