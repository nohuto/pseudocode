/*
 * XREFs of ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180084A60
 * Callers:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x1800267D4 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18006D5E4 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800747D4 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18007AC60 (-GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     _lambda_3dee85a193d21978ff6b36a5f6a7b1b2_::operator() @ 0x1800BD4D0 (_lambda_3dee85a193d21978ff6b36a5f6a7b1b2_--operator().c)
 *     _lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator() @ 0x1800D0618 (_lambda_303c0e26de56e415b3f48ab08ed6a09e_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetDisplayRect(CImmersiveMonitor *this, tagRECT *prcDisplayRect)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax
  unsigned int v5; // edi

  AcquireSRWLockShared(&g_MMLock);
  SetRectEmpty(prcDisplayRect);
  Myfirst = this->m_services._Myfirst;
  v5 = -2147023435;
  if ( Myfirst )
  {
    v5 = 0;
    *prcDisplayRect = *(tagRECT *)&Myfirst[1].cookie;
  }
  ReleaseSRWLockShared(&g_MMLock);
  return v5;
}
