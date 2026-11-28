/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_818e1247758777a74d4013294a5c3000_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18017A0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_818e1247758777a74d4013294a5c3000_>::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  HWND v2; // rdx
  __int64 (__fastcall *v3)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rax
  signed int result; // eax
  __int64 (__fastcall *v5)(CWin32ApplicationView *, CWinRTApplicationView *, int, __int64); // rax
  struct IApplicationView *v6; // rcx
  __int64 (*v7)(void); // rax
  struct IApplicationView *v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(RTL_SRWLOCK **)(a1 + 16);
  v8 = 0LL;
  v2 = *(HWND *)(a1 + 24);
  v3 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)v1->Ptr + 6);
  if ( v3 == CApplicationViewManager::GetViewForHwnd )
    result = CApplicationViewManager::GetViewForHwnd(v1, v2, &v8);
  else
    result = v3(v1, v2, &v8);
  if ( result >= 0 )
  {
    v5 = (__int64 (__fastcall *)(CWin32ApplicationView *, CWinRTApplicationView *, int, __int64))*((_QWORD *)v1->Ptr + 20);
    if ( v5 == CApplicationViewManager::RaiseApplicationViewChanged )
      result = CApplicationViewManager::RaiseApplicationViewChanged((CWin32ApplicationView *)v1, v8, 5, 0LL);
    else
      result = ((__int64 (__fastcall *)(RTL_SRWLOCK *, struct IApplicationView *, __int64))v5)(v1, v8, 5LL);
  }
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               (__int64)v6,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v7();
  }
  return result;
}
