/*
 * XREFs of ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D120
 * Callers:
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180090BC0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146FF0 (-MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDeskt.c)
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147180 (-OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PE.c)
 *     ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147450 (-IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop.c)
 *     ??$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@Z @ 0x180147900 (--$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 * Callees:
 *     ?IsInHighZOrderBand@CClassicWindowExternal@@UEAAHXZ @ 0x1800EAB10 (-IsInHighZOrderBand@CClassicWindowExternal@@UEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWin32ApplicationView::IsInHighZOrderBand(CWin32ApplicationView *this, int *a2)
{
  CClassicWindowExternal *v2; // rcx
  __int64 (*v4)(void); // rax
  int v5; // eax

  v2 = (CClassicWindowExternal *)*((_QWORD *)this + 21);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v2 + 64LL);
  if ( (char *)v4 == (char *)CClassicWindowExternal::IsInHighZOrderBand )
    v5 = CClassicWindowExternal::IsInHighZOrderBand(v2);
  else
    v5 = v4();
  *a2 = v5;
  return 0LL;
}
