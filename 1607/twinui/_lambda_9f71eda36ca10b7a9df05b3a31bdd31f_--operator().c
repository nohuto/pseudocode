/*
 * XREFs of _lambda_9f71eda36ca10b7a9df05b3a31bdd31f_::operator() @ 0x18017F7A4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18017F790 (-Run@-$CTaskWrapper@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?SetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z @ 0x18009EEF0 (-SetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall lambda_9f71eda36ca10b7a9df05b3a31bdd31f_::operator()(const struct tagSIZE **a1, RTL_SRWLOCK *a2)
{
  HWND v4; // rdx
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rax
  signed int result; // eax
  const struct tagSIZE *v7; // r8
  __int64 (__fastcall *v8)(CWinRTApplicationView *, const unsigned int *, const struct tagSIZE *, const struct tagSIZE *); // rax
  struct IApplicationView *v9; // rcx
  __int64 (*v10)(void); // rax
  struct IApplicationView *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v4 = (HWND)(*a1)[10];
  v5 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)a2->Ptr + 6);
  if ( v5 == CApplicationViewManager::GetViewForHwnd )
    result = CApplicationViewManager::GetViewForHwnd(a2, v4, &v11);
  else
    result = v5(a2, v4, &v11);
  if ( result >= 0 )
  {
    v7 = *a1 + 13;
    v8 = *(__int64 (__fastcall **)(CWinRTApplicationView *, const unsigned int *, const struct tagSIZE *, const struct tagSIZE *))(*(_QWORD *)v11 + 272LL);
    if ( v8 == CWinRTApplicationView::SetSizeConstraintsForDpi )
      result = CWinRTApplicationView::SetSizeConstraintsForDpi(v11, 0LL, v7, 0LL);
    else
      result = v8(v11, 0LL, v7, 0LL);
  }
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               (__int64)v9,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v10();
  }
  return result;
}
