/*
 * XREFs of ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800DCDE0
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800DB8A0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 *     ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ @ 0x1800DC35C (-_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ.c)
 *     ?AltEscPressed@CAltTabViewHost@@UEAAXXZ @ 0x1802E9F40 (-AltEscPressed@CAltTabViewHost@@UEAAXXZ.c)
 *     ?DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802E9F50 (-DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB6A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x1800DB810 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 *     ?ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DD140 (-ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Unregister @ 0x1800DD538 (EventRegistrationHelpers--EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNo.c)
 *     ?StartActivity@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DD974 (-StartActivity@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES.c)
 *     ??1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800DDA6C (--1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DDA94 (-Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7d4fab6c161d4dc93915730d1208882c___ @ 0x1800DDBCC (Windows--Internal--ComTaskPool--QueueTask__lambda_7d4fab6c161d4dc93915730d1208882c___.c)
 *     ??$As@UIMultitaskingViewDismissCallback@@@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewDismissCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DDC3C (--$As@UIMultitaskingViewDismissCallback@@@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@QE.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(
        CMultitaskingViewHostBase<IAltTabViewHost> *this)
{
  unsigned __int64 v2; // r14
  HRESULT CurrentApartmentId; // ebx
  bool v4; // r8
  MULTITASKING_VIEW_TYPES viewType; // edx
  void (__fastcall *v_DismissView)(CMultitaskingViewHostBase<IAltTabViewHost> *); // rax
  HRESULT v7; // eax
  unsigned int v8; // esi
  Windows::Internal::TaskApartment v9; // ecx
  IMultitaskingViewVisibilityServiceInternal *ptr; // rcx
  __int64 v11; // rdx
  void (__fastcall *ViewDismissed)(IMultitaskingViewVisibilityServiceInternal *, MULTITASKING_VIEW_TYPES); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewHost> spMTVHost; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewDismissCallback> spMTVDismissCallback; // [rsp+28h] [rbp-D8h] BYREF
  CMultitaskingViewHostBase<IAltTabViewHost>::DismissView::__l2::<lambda_7d4fab6c161d4dc93915730d1208882c> apartment; // [rsp+30h] [rbp-D0h] BYREF
  MultitaskingViewTelemetry::DismissMultitaskingView activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spMTVHost);
  if ( CurrentApartmentId < 0 )
    goto LABEL_19;
  if ( LODWORD(spMTVHost.ptr_) != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
LABEL_19:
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
  EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Unregister(&this->_monitorEvents);
  v_DismissView = this->v_DismissView;
  if ( (char *)v_DismissView == (char *)CAltTabViewHost::v_DismissView )
    CAltTabViewHost::v_DismissView((CAltTabViewHost *)this);
  else
    v_DismissView(this);
  spMTVDismissCallback.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<IMultitaskingViewManager>::As<IMultitaskingViewDismissCallback>(
         &this->_spMTVManager,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewDismissCallback> >)&spMTVDismissCallback);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x33u,
      "shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
      v7);
  }
  else
  {
    spMTVHost.ptr_ = this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMTVHost);
    apartment.spMTVDismissCallback = spMTVDismissCallback;
    if ( spMTVDismissCallback.ptr_ )
      spMTVDismissCallback.ptr_->AddRef(spMTVDismissCallback.ptr_);
    apartment.spMTVHost.ptr_ = this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&apartment.spMTVHost);
    Windows::Internal::ComTaskPool::QueueTask__lambda_7d4fab6c161d4dc93915730d1208882c___(v9, &apartment);
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&apartment.spMTVHost);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&apartment);
    ptr = this->_spMTVVisibilityService.ptr_;
    v11 = (unsigned int)this->_viewType;
    ViewDismissed = ptr->ViewDismissed;
    if ( (char *)ViewDismissed == (char *)MultitaskingViewVisibilityService::ViewDismissed )
      MultitaskingViewVisibilityService::ViewDismissed(
        (MultitaskingViewVisibilityService *)ptr,
        (MULTITASKING_VIEW_TYPES)v11);
    else
      ViewDismissed(ptr, (MULTITASKING_VIEW_TYPES)v11);
    MultitaskingViewTelemetry::DismissMultitaskingView::Stop(&activity, this->_viewType);
    v8 = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&spMTVHost);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMTVDismissCallback);
  MultitaskingViewTelemetry::DismissMultitaskingView::~DismissMultitaskingView(&activity);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return v8;
}
