/*
 * XREFs of ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x18001C7F0
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ @ 0x18013B13C (-_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ.c)
 *     ?TabletModeChanged@CAllUpViewHost@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180426980 (-TabletModeChanged@CAllUpViewHost@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_08bdecb53d2454d61d2a3b3bfe9078f8_::__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_ @ 0x180018748 (_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_--__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_.c)
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x18001A950 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 *     ??$QueueTask@V_lambda_2982927e39568cdd3df99df702aa65a9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_2982927e39568cdd3df99df702aa65a9_@@@Z @ 0x18001CBE8 (--$QueueTask@V_lambda_2982927e39568cdd3df99df702aa65a9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1801060A0 (-ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?Unregister@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18013673C (-Unregister@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotificatio.c)
 *     ??1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ @ 0x180138478 (--1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1801384A4 (-Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ??$?0AEAW4MULTITASKING_VIEW_TYPES@@@DismissMultitaskingView@MultitaskingViewTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180138554 (--$-0AEAW4MULTITASKING_VIEW_TYPES@@@DismissMultitaskingView@MultitaskingViewTelemetry@@AEAA@U-$i.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18013A2B8 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIMultitaskingViewDismissCallback@@@?$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewDismissCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014D710 (--$As@UIMultitaskingViewDismissCallback@@@-$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Micro.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewHostBase<IAllUpViewHost>::DismissView(CAllUpViewHost *this)
{
  CAllUpViewHost *v1; // rbx
  unsigned int *v2; // rsi
  __int64 v3; // rdx
  void (__fastcall *v4)(CAllUpViewHost *); // rax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64, __int64); // rax
  __int64 v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  CAllUpViewHost *v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  CAllUpViewHost *v15; // [rsp+40h] [rbp-C8h] BYREF
  CAllUpViewHost *v16; // [rsp+48h] [rbp-C0h] BYREF
  int v17; // [rsp+50h] [rbp-B8h]
  _BYTE v18[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v1 = this;
  if ( this )
    this = (CAllUpViewHost *)((char *)this + 16);
  v16 = this;
  v2 = (unsigned int *)((char *)v1 + 64);
  v17 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(this);
  *((_BYTE *)v1 + 112) = 0;
  MultitaskingViewTelemetry::DismissMultitaskingView::DismissMultitaskingView(v18, v3, (char *)v1 + 64);
  EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Unregister((char *)v1 + 96);
  v4 = *(void (__fastcall **)(CAllUpViewHost *))(*(_QWORD *)v1 + 72LL);
  if ( v4 == CAllUpViewHost::v_DismissView )
    CAllUpViewHost::v_DismissView(v1);
  else
    v4(v1);
  v12 = 0LL;
  v5 = Microsoft::WRL::ComPtr<IMultitaskingViewManagerInternal>::As<IMultitaskingViewDismissCallback>(
         (char *)v1 + 80,
         &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
      (const char *)(unsigned int)v5,
      v12);
  }
  else
  {
    v13 = v1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
    v14 = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v15 = v1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_2982927e39568cdd3df99df702aa65a9_>(v7, &v14);
    lambda_08bdecb53d2454d61d2a3b3bfe9078f8_::__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_(&v14);
    v8 = *((_QWORD *)v1 + 11);
    v9 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL);
    v10 = *v2;
    if ( (char *)v9 == (char *)MultitaskingViewVisibilityService::ViewDismissed )
      MultitaskingViewVisibilityService::ViewDismissed(v8, v10);
    else
      v9(v8, v10);
    MultitaskingViewTelemetry::DismissMultitaskingView::Stop(v18, *v2);
    v6 = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  MultitaskingViewTelemetry::DismissMultitaskingView::~DismissMultitaskingView((MultitaskingViewTelemetry::DismissMultitaskingView *)v18);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v16);
  return v6;
}
