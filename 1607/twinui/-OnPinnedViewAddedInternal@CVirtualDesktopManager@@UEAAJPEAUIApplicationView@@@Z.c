/*
 * XREFs of ?OnPinnedViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18054E2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_OnViewAdded@V_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@Z @ 0x18054D430 (--$_OnViewAdded@V_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnPinnedViewAddedInternal(struct IVirtualDesktop **this, RTL_SRWLOCK *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v5[0] = this;
  v5[1] = &v7;
  v2 = CVirtualDesktopManager::_OnViewAdded<_lambda_52001a5485bf1d22c4d27e475a0033a9_>(this, a2, (__int64)v5);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E1,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
