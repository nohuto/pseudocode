/*
 * XREFs of _lambda_3835a7984e75d1bf2888b802f51d450a_::operator() @ 0x1800CCD04
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_cffe69e55a474bc91e9a37a531a8b656_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800CCCF0 (-Run@-$CTaskWrapper@V_lambda_cffe69e55a474bc91e9a37a531a8b656_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_3835a7984e75d1bf2888b802f51d450a_::operator()(HWND *a1, RTL_SRWLOCK *a2)
{
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rax
  HWND v5; // rdx
  int ViewForHwnd; // eax
  __int64 (__fastcall *v7)(CWin32ApplicationView *, CWinRTApplicationView *, int, __int64); // rax
  struct IApplicationView *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
  v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)a2->Ptr + 6);
  v5 = *a1;
  if ( v4 == CApplicationViewManager::GetViewForHwnd )
    ViewForHwnd = CApplicationViewManager::GetViewForHwnd(a2, v5, &v9);
  else
    ViewForHwnd = v4(a2, v5, &v9);
  if ( ViewForHwnd >= 0 )
  {
    v7 = (__int64 (__fastcall *)(CWin32ApplicationView *, CWinRTApplicationView *, int, __int64))*((_QWORD *)a2->Ptr + 20);
    if ( v7 == CApplicationViewManager::RaiseApplicationViewChanged )
      CApplicationViewManager::RaiseApplicationViewChanged((CWin32ApplicationView *)a2, v9, 14, 0LL);
    else
      ((void (__fastcall *)(RTL_SRWLOCK *, struct IApplicationView *, __int64))v7)(a2, v9, 14LL);
  }
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
}
