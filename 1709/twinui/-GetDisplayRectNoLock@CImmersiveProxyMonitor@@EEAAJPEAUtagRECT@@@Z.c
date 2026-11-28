/*
 * XREFs of ?GetDisplayRectNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18005CD70
 * Callers:
 *     ?GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18005C950 (-GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetDisplayRectNoLock(CImmersiveProxyMonitor *this, tagRECT *prcDisplayRect)
{
  IUnknown *ptr; // rdx
  const RECT *v4; // rdx

  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr && (v4 = (const RECT *)ptr[1].__vftable) != 0LL )
    CopyRect(prcDisplayRect, v4 + 3);
  else
    SetRectEmpty(prcDisplayRect);
  return 0LL;
}
