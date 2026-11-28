/*
 * XREFs of ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x1802EBD60
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802ECD60 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?TabletModeChanged@CAllUpViewHost@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1802ED750 (-TabletModeChanged@CAllUpViewHost@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB6A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DD974 (-StartActivity@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES.c)
 *     ??1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800DDA6C (--1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DDA94 (-Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ??$As@UIMultitaskingViewDismissCallback@@@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewDismissCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DDC3C (--$As@UIMultitaskingViewDismissCallback@@@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@QE.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___ @ 0x1802EABB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___.c)
 *     EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Unregister_0 @ 0x1802ED898 (EventRegistrationHelpers--EventListener_IImmersiveMonitorNotificationService_IImmer_ea_1802ED898.c)
 */

__int64 __fastcall CMultitaskingViewHostBase<IAllUpViewHost>::DismissView(
        CMultitaskingViewHostBase<IAllUpViewHost> *this)
{
  unsigned __int64 v2; // rdi
  HRESULT CurrentApartmentId; // ebx
  bool v4; // r8
  MULTITASKING_VIEW_TYPES viewType; // edx
  HRESULT v6; // eax
  unsigned int v7; // r14d
  Windows::Internal::TaskApartment v8; // ecx
  Microsoft::WRL::ComPtr<IMultitaskingViewHost> spMTVHost; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewDismissCallback> spMTVDismissCallback; // [rsp+28h] [rbp-D8h] BYREF
  CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView::__l2::<lambda_08bdecb53d2454d61d2a3b3bfe9078f8> apartment; // [rsp+30h] [rbp-D0h] BYREF
  MultitaskingViewTelemetry::DismissMultitaskingView activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spMTVHost);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( LODWORD(spMTVHost.ptr_) != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  this->_fVisible = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "DismissMultitaskingView",
    v4);
  viewType = this->_viewType;
  activity.__vftable = (MultitaskingViewTelemetry::DismissMultitaskingView_vtbl *)MultitaskingViewTelemetry::DismissMultitaskingView::`vftable';
  MultitaskingViewTelemetry::DismissMultitaskingView::StartActivity(&activity, viewType);
  EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Unregister_0(&this->_monitorEvents);
  this->v_DismissView(this);
  spMTVDismissCallback.ptr_ = 0LL;
  v6 = Microsoft::WRL::ComPtr<IMultitaskingViewManager>::As<IMultitaskingViewDismissCallback>(
         &this->_spMTVManager,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewDismissCallback> >)&spMTVDismissCallback);
  v7 = v6;
  if ( v6 >= 0 )
  {
    spMTVHost.ptr_ = this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMTVHost);
    apartment.spMTVDismissCallback = spMTVDismissCallback;
    if ( spMTVDismissCallback.ptr_ )
      spMTVDismissCallback.ptr_->AddRef(spMTVDismissCallback.ptr_);
    apartment.spMTVHost.ptr_ = this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&apartment.spMTVHost);
    Windows::Internal::ComTaskPool::QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___(v8, &apartment);
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&apartment.spMTVHost);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&apartment);
    this->_spMTVVisibilityService.ptr_->ViewDismissed(this->_spMTVVisibilityService.ptr_, this->_viewType);
    MultitaskingViewTelemetry::DismissMultitaskingView::Stop(&activity, this->_viewType);
    v7 = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&spMTVHost);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x33u,
      "shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMTVDismissCallback);
  MultitaskingViewTelemetry::DismissMultitaskingView::~DismissMultitaskingView(&activity);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return v7;
}
