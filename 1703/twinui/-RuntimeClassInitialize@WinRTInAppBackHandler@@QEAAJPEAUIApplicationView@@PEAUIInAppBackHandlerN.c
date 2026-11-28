/*
 * XREFs of ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18041EEA4
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x18041E53C (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090B40 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180234488 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_____lambda_82ff5c0de56be9a203c7c0f87bfa8e01___ @ 0x18041E3C8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___--CTaskW.c)
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@QEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEBQEAV4@@Z @ 0x18041E4A0 (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@QEAV2@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18041E6D4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18041E6D4.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x18041E8C8 (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18041E9BC (--4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18041F0D0 (-StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall WinRTInAppBackHandler::RuntimeClassInitialize(
        WinRTInAppBackHandler *this,
        IApplicationView *view,
        IInAppBackHandlerNotifications *notification)
{
  HRESULT inited; // eax
  bool v7; // r8
  HRESULT v8; // ebx
  HRESULT v9; // eax
  IApplicationView *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v11; // rax
  IApplicationView *v12; // rax
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<WinRTInAppBackHandler::AsyncCallResult> result; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> applicationView; // [rsp+38h] [rbp-C8h] BYREF
  IApplicationView *arg1; // [rsp+40h] [rbp-C0h] BYREF
  WinRTInAppBackHandler::RuntimeClassInitialize::__l18::<lambda_82ff5c0de56be9a203c7c0f87bfa8e01> v18; // [rsp+48h] [rbp-B8h] BYREF
  BackTelemetry::InAppBackInvocation activity; // [rsp+60h] [rbp-A0h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> v20; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+318h] [rbp+218h]

  arg1 = view;
  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  v8 = inited;
  if ( inited >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "InAppBackInvocation",
      v7);
    activity.__vftable = (BackTelemetry::InAppBackInvocation_vtbl *)BackTelemetry::InAppBackInvocation::`vftable';
    BackTelemetry::InAppBackInvocation::StartActivity(&activity, view);
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      &this->m_notification,
      notification);
    result.ptr_ = 0LL;
    applicationView.ptr_ = (IApplicationView *)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler::AsyncCallResult,WinRTInAppBackHandler::AsyncCallResult,IApplicationView * &,WinRTInAppBackHandler * const>(
           &result.ptr_,
           &arg1,
           (IInAppBackHandlerNotifications **)&applicationView);
    v8 = v9;
    if ( v9 >= 0 )
    {
      applicationView.ptr_ = view;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&applicationView);
      v18.applicationView.ptr_ = view;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v18);
      v18.result = result;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v18.result);
      pTask = 0LL;
      v11 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x20uLL, &std::nothrow);
      if ( v11 )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_____lambda_82ff5c0de56be9a203c7c0f87bfa8e01___(
          v11,
          &v18);
        pTask = v12;
      }
      arg1 = pTask;
      CurrentThreadId = GetCurrentThreadId();
      v8 = Windows::Internal::ComTaskPool::RunTask(
             Any,
             None,
             CurrentThreadId,
             0,
             (Windows::Internal::IComPoolTask *)pTask,
             0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&arg1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v18.result);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v18);
      if ( v8 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
          &v20,
          &activity,
          0);
        v20.__vftable = (wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)BackTelemetry::InAppBackInvocation::`vftable';
        BackTelemetry::InAppBackInvocation::operator=(&this->m_activity, (BackTelemetry::InAppBackInvocation *)&v20);
        BackTelemetry::InAppBackInvocation::~InAppBackInvocation((BackTelemetry::InAppBackInvocation *)&v20);
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x5Du,
          "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&applicationView);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x52u,
        "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
    BackTelemetry::InAppBackInvocation::~InAppBackInvocation(&activity);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Cu,
      "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      inited);
  }
  return (unsigned int)v8;
}
