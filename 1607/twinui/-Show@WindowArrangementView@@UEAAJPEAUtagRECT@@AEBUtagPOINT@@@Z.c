/*
 * XREFs of ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x180531F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIApplicationViewCollection@@U?$InterfaceList@UIApplicationViewCollectionTestHook@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802BD890 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationViewVisibil_ea_1802BD890.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802BDA4C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 *     ??$QueueTaskWithDelay@AEAV_lambda_603fc23157a1057a1fb14633e845d980_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEAV_lambda_603fc23157a1057a1fb14633e845d980_@@@Z @ 0x18052ECA8 (--$QueueTaskWithDelay@AEAV_lambda_603fc23157a1057a1fb14633e845d980_@@@ComTaskPool@Internal@Windo.c)
 *     ??$Start@PEAUIAppLayout@@PEAUIApplicationView@@I@TMAppArrange@TabletModeTelemetry@@SA?AV01@$$QEAPEAUIAppLayout@@$$QEAPEAUIApplicationView@@$$QEAI@Z @ 0x18052EFF0 (--$Start@PEAUIAppLayout@@PEAUIApplicationView@@I@TMAppArrange@TabletModeTelemetry@@SA-AV01@$$QEA.c)
 *     ??1TMAppArrange@TabletModeTelemetry@@QEAA@XZ @ 0x18052F294 (--1TMAppArrange@TabletModeTelemetry@@QEAA@XZ.c)
 *     ??4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18052F2C0 (--4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180530FF0 (-InternalRelease@-$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x180532250 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::Show(
        WindowArrangementView *this,
        struct tagRECT *a2,
        const struct tagPOINT *a3)
{
  struct IApplicationView *v3; // rbx
  int v5; // eax
  volatile int *v6; // rdx
  __int64 v7; // rcx
  char *v8; // r8
  unsigned int v9; // esi
  int v11; // eax
  unsigned int v12; // ebx
  TabletModeTelemetry::TMAppArrange *v13; // rax
  int v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct IApplicationView *v15; // [rsp+28h] [rbp-D8h] BYREF
  struct IAppLayout *v16; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[320]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v3 = (WindowArrangementView *)((char *)this - 16);
  v5 = WindowArrangementView::ShowView((WindowArrangementView *)((char *)this - 16), a2, a3);
  v9 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v5);
    return v9;
  }
  if ( *((_DWORD *)this + 62) == 2 )
  {
    v15 = v3;
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        (__int64)v3,
        v6);
    *(_QWORD *)v14 = v3;
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollection,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollectionTestHook,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)v3);
    v11 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_603fc23157a1057a1fb14633e845d980_ &>(
            v7,
            (__int64)v6,
            v8,
            (__int64 *)v14);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((__int64 *)v14);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((__int64 *)&v15);
      return v12;
    }
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((__int64 *)v14);
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((__int64 *)&v15);
  }
  if ( *((_DWORD *)this + 63) == 3 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 216LL))(*((_QWORD *)this + 7));
  v14[0] = *((_DWORD *)this + 63);
  v15 = (struct IApplicationView *)*((_QWORD *)this + 8);
  v16 = (struct IAppLayout *)*((_QWORD *)this + 12);
  v13 = TabletModeTelemetry::TMAppArrange::Start<IAppLayout *,IApplicationView *,unsigned int>(
          (TabletModeTelemetry::TMAppArrange *)v17,
          &v16,
          &v15,
          (unsigned int *)v14);
  TabletModeTelemetry::TMAppArrange::operator=((__int64)this + 288, (__int64)v13);
  TabletModeTelemetry::TMAppArrange::~TMAppArrange((TabletModeTelemetry::TMAppArrange *)v17);
  return 0LL;
}
