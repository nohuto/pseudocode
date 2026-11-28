/*
 * XREFs of ?v_RefreshEnterpriseIdIfNeeded@CWin32ApplicationView@@EEAAJXZ @ 0x18009D7D0
 * Callers:
 *     ?RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z @ 0x180087FD0 (-RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetViewManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@VCApplicationViewManager@@@WRL@Microsoft@@XZ @ 0x1800CC6DC (-GetViewManager@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@VCApplicationViewManager@@@WRL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIApplicationViewCollectionManagement@@UIApplicationViewCollection@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewCollectionTestHook@@UIApplicationViewSwitcher@@UIApplicationViewFlashingNotification@@UIPrivilegedOperationsConsumer@@UIWindowManagementConstraintsEvents@@UIImmersiveApplicationNotification@@UIEnterpriseIdChangeNotification@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801163A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1801163A0.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CGlobals@ApplicationViewManagement@@QEAA@XZ @ 0x180185A04 (--0CGlobals@ApplicationViewManagement@@QEAA@XZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??1CGlobals@ApplicationViewManagement@@UEAA@XZ @ 0x18026F1D4 (--1CGlobals@ApplicationViewManagement@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x180274E84 (-InternalRelease@-$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@Z @ 0x1802BDF90 (--$WrapWithTask@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@ComTaskPool@Internal@Windows@@SA.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@U?$InterfaceList@UINotesManager@@U?$InterfaceList@UIApplicationFrameEventHandler@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804412E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VC_ea_1804412E0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180442A68 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VLaunchExecuteCommandBase@@U-$InterfaceList@UIEx.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CWin32ApplicationView::v_RefreshEnterpriseIdIfNeeded(
        CWin32ApplicationView *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  unsigned int v4; // ebx
  __int64 *v5; // rax
  HRESULT v6; // ebx
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-58h]
  _BYTE v10[64]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF
  char v14; // [rsp+A0h] [rbp+28h] BYREF
  CWin32ApplicationView *v15; // [rsp+A8h] [rbp+30h] BYREF

  if ( !*((_BYTE *)this + 40) )
    return 0LL;
  v15 = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<LaunchExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
    this,
    a2,
    a3);
  v13 = v3;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<INotesManager,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v3);
  memset_0(v10, 0, 0x30uLL);
  ApplicationViewManagement::CGlobals::CGlobals((ApplicationViewManagement::CGlobals *)v10);
  v4 = *(_DWORD *)(*(_QWORD *)ApplicationViewManagement::CGlobals::GetViewManager(&v12) + 216LL);
  v5 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_2c22c7972932dc0933303ddb9dde51b3_ &>(&v14, &v13);
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v4, 0, *v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v14);
  v7 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IPrivilegedOperationsConsumer,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
  }
  ApplicationViewManagement::CGlobals::~CGlobals((ApplicationViewManagement::CGlobals *)v10);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v6,
      v9);
  Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalRelease(&v15);
  return (unsigned int)v6;
}
