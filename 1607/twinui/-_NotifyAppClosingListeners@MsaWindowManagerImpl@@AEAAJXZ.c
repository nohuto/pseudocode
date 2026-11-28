/*
 * XREFs of ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x180421DA4
 * Callers:
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18041F680 (-AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewCompatibilityManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D49A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800D49A0.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WrapWithTask@V_lambda_54e0533fccc961162bc9dd2a914bb992_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_54e0533fccc961162bc9dd2a914bb992_@@@Z @ 0x18041EE18 (--$WrapWithTask@V_lambda_54e0533fccc961162bc9dd2a914bb992_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MsaWindowManagerImpl::_NotifyAppClosingListeners(MsaWindowManagerImpl *this)
{
  unsigned int v2; // ebx
  __int64 *v3; // rax
  unsigned __int32 v4; // ebx
  volatile int *v5; // rdx
  volatile int **v6; // rcx
  void (*v7)(void); // rax
  __int64 (__fastcall *v8)(__int64, volatile int *); // rax
  MsaWindowManagerImpl *v10; // [rsp+60h] [rbp+8h] BYREF
  MsaWindowManagerImpl *v11; // [rsp+68h] [rbp+10h] BYREF
  char *v12; // [rsp+70h] [rbp+18h] BYREF

  v11 = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
  v10 = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  v2 = *((_DWORD *)this + 61);
  v3 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_54e0533fccc961162bc9dd2a914bb992_>(&v12, &v10);
  v4 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v2, 0, *v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  v6 = (volatile int **)v10;
  if ( v10 )
  {
    v10 = 0LL;
    v7 = (void (*)(void))*((_QWORD *)*v6 + 2);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatibilityManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatibilityManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v6,
        *v6);
    else
      v7();
  }
  v11 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
  if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatibilityManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatibilityManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)this,
      v5);
  else
    ((void (__fastcall *)(MsaWindowManagerImpl *))v8)(this);
  return v4;
}
