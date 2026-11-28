/*
 * XREFs of ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032F40
 * Callers:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180018B20 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004CCD0 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800536A8 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180059364 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     _lambda_3dee85a193d21978ff6b36a5f6a7b1b2_::operator() @ 0x1800ACC4C (_lambda_3dee85a193d21978ff6b36a5f6a7b1b2_--operator().c)
 *     _lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator() @ 0x1800DDFE0 (_lambda_303c0e26de56e415b3f48ab08ed6a09e_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetDisplayRect(CImmersiveMonitor *this, tagRECT *prcDisplayRect)
{
  IUnknown *ptr; // rax
  unsigned int v5; // edi

  AcquireSRWLockShared(&g_MMLock);
  SetRectEmpty(prcDisplayRect);
  ptr = this->_spunkDirectSite.ptr_;
  v5 = -2147023435;
  if ( ptr )
  {
    v5 = 0;
    *prcDisplayRect = *(tagRECT *)&ptr[6].__vftable;
  }
  ReleaseSRWLockShared(&g_MMLock);
  return v5;
}
