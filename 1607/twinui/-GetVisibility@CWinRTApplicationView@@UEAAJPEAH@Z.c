/*
 * XREFs of ?GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18005D850
 * Callers:
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180037794 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18005B0A0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWinRTApplicationView::GetVisibility(CWinRTApplicationView *this, int *a2)
{
  CImmersiveApp *v2; // rcx
  __int64 (__fastcall *v3)(CImmersiveApp *__hidden, int *); // rax

  v2 = (CImmersiveApp *)*((_QWORD *)this + 20);
  v3 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, int *))(*(_QWORD *)v2 + 64LL);
  if ( v3 == CImmersiveApp::IsVisible )
    return CImmersiveApp::IsVisible(v2, a2);
  else
    return v3(v2, a2);
}
