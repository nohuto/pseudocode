/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x180095980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800946CC (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1800949B4 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18009585C (--$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x180095BC0 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::SubscribeToServices(
        MsaWindowManagerImpl *this,
        IServiceProvider *pServiceProvider,
        bool a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  IMultitaskingViewVisibilityNotification *v7; // rdx
  unsigned int *v8; // r8
  HRESULT (__fastcall *Register)(IImmersiveAppCrusherNotificationService *, IImmersiveAppCrusherNotification *, unsigned int *); // rax
  int v10; // eax
  HRESULT v11; // edx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IImmersiveAppCrusherNotificationService> appCrusher; // [rsp+30h] [rbp-168h] BYREF
  __int64 v16; // [rsp+38h] [rbp-160h]
  MSAWindowManagerTelemetry::SubscribeToServicesActivity subscribeActivity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v16 = -2LL;
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::Start<>(
    &subscribeActivity,
    (wistd::integral_constant<char,0>)pServiceProvider,
    a3);
  appCrusher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appCrusher);
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_AppCrusher,
         &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
         (void **)&appCrusher);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = v5;
    v14 = 52;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      v13);
    goto LABEL_6;
  }
  v7 = (IMultitaskingViewVisibilityNotification *)((unsigned __int64)&this->_rgPublish & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_cs.cs_.OwningThread >> 64));
  v8 = (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>;
  Register = appCrusher.ptr_->Register;
  if ( (char *)Register == (char *)MultitaskingViewVisibilityService::Register )
    v10 = MultitaskingViewVisibilityService::Register((MultitaskingViewVisibilityService *)appCrusher.ptr_, v7, v8);
  else
    v10 = Register(appCrusher.ptr_, (IImmersiveAppCrusherNotification *)v7, v8);
  v6 = v10;
  if ( v10 < 0 )
  {
    v13 = v10;
    v14 = 53;
    goto LABEL_10;
  }
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &subscribeActivity,
    v11);
  v6 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appCrusher);
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity(&subscribeActivity);
  return v6;
}
