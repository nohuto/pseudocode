/*
 * XREFs of ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x180427CF0
 * Callers:
 *     ?DismissViewForDrag@CPPIAllUpViewHost@@UEAAXXZ @ 0x180427E70 (-DismissViewForDrag@CPPIAllUpViewHost@@UEAAXXZ.c)
 *     ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180428400 (-Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_08bdecb53d2454d61d2a3b3bfe9078f8_::__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_ @ 0x180018748 (_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_--__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
 *     ??$QueueTask@V_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_@@@Z @ 0x180427860 (--$QueueTask@V_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(_RTL_CRITICAL_SECTION *a1)
{
  __int64 v1; // rbx
  int *v2; // rsi
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h] BYREF
  LPCRITICAL_SECTION v12; // [rsp+48h] [rbp-C0h] BYREF
  int v13; // [rsp+50h] [rbp-B8h]
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v1 = (__int64)a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 16);
  v12 = a1;
  v2 = (int *)(v1 + 64);
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)a1);
  *(_BYTE *)(v1 + 112) = 0;
  MultitaskingViewTelemetry::DismissMultitaskingView::DismissMultitaskingView(v14, v3, (int *)(v1 + 64));
  EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Unregister(v1 + 96);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  v8 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IMultitaskingViewManagerInternal>::As<IMultitaskingViewDismissCallback>(
         (_QWORD *)(v1 + 80),
         &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9 = v1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v10 = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v11 = v1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_>(v6, &v10);
    lambda_08bdecb53d2454d61d2a3b3bfe9078f8_::__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_(&v10);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v1 + 88) + 32LL))(*(_QWORD *)(v1 + 88), (unsigned int)*v2);
    MultitaskingViewTelemetry::DismissMultitaskingView::Stop((__int64)v14, *v2);
    v5 = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  MultitaskingViewTelemetry::DismissMultitaskingView::~DismissMultitaskingView((MultitaskingViewTelemetry::DismissMultitaskingView *)v14);
  CThreadUseDetector::~CThreadUseDetector(&v12);
  return v5;
}
