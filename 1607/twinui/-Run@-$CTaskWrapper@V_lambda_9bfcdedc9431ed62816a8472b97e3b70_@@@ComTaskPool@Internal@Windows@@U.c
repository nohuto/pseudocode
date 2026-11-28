/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180175220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z @ 0x18008A330 (-SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18008B070 (-GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9bfcdedc9431ed62816a8472b97e3b70_>::Run(
        _QWORD *a1)
{
  RTL_SRWLOCK *v2; // rbx
  struct IImmersiveApplication *v3; // rdx
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **); // rax
  RTL_SRWLOCK *v5; // rcx
  __int64 (__fastcall *v6)(CApplicationViewManager *, struct IApplicationView *); // rax
  unsigned int result; // eax
  struct IApplicationView *v8; // rcx
  unsigned int (__fastcall *v9)(__int64, volatile int *); // rax
  struct IApplicationView *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)a1[2];
  v10 = 0LL;
  if ( a1[3] )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v10);
    v3 = (struct IImmersiveApplication *)a1[3];
    v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **))*((_QWORD *)v2->Ptr + 7);
    v5 = v2;
    if ( v4 == CApplicationViewManager::GetViewForApplication )
    {
      CApplicationViewManager::GetViewForApplication(v2, v3, &v10);
      goto LABEL_5;
    }
  }
  else
  {
    if ( !a1[4] )
      goto LABEL_5;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v10);
    v3 = (struct IImmersiveApplication *)a1[4];
    v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **))*((_QWORD *)v2->Ptr + 6);
    v5 = v2;
    if ( (char *)v4 == (char *)CApplicationViewManager::GetViewForHwnd )
    {
      CApplicationViewManager::GetViewForHwnd(v2, (HWND)v3, &v10);
      goto LABEL_5;
    }
  }
  v4(v5, v3, &v10);
LABEL_5:
  v6 = (__int64 (__fastcall *)(CApplicationViewManager *, struct IApplicationView *))*((_QWORD *)v2->Ptr + 17);
  if ( v6 == CApplicationViewManager::SetViewInFocus )
    result = CApplicationViewManager::SetViewInFocusHelper((__int64)&v2[-13], v10, 0);
  else
    result = v6((CApplicationViewManager *)v2, v10);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    v9 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v8 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               (__int64)v8,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               (__int64)v8,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else
    {
      return ((__int64 (__fastcall *)(struct IApplicationView *))v9)(v8);
    }
  }
  return result;
}
