/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18000EB50
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_fb59c667ccf082977b0c72fcb61c9b6e__2_1_::Invoke @ 0x18000E010 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windows--Internal-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_2bad1ed903ad675a794e687bf0f96d66___ @ 0x18000C604 (wil--ScopeExit__lambda_2bad1ed903ad675a794e687bf0f96d66___.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000DDB8 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E15C (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E2E0 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18000FF64 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001001C (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ @ 0x1800102C8 (--1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ??$Start@$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x18001038C (--$Start@$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=15
__int64 __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *windowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *args)
{
  HRESULT v6; // eax
  HRESULT v7; // edx
  unsigned int v8; // ebx
  HRESULT v9; // eax
  std::_Ref_count_base *Rep; // rbx
  HostedApplicationExperienceManager *v11; // rcx
  char Uses; // r14
  HRESULT v13; // eax
  HRESULT v14; // eax
  ITaskService *ptr; // rcx
  HRESULT v16; // eax
  unsigned int v18; // edx
  unsigned int v19; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > writeLock; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> isShellExperience; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> context; // [rsp+48h] [rbp-C0h] BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+58h] [rbp-B0h]
  wil::details::ScopeExitFn<<lambda_2bad1ed903ad675a794e687bf0f96d66> > closeOnFailure; // [rsp+60h] [rbp-A8h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+70h] [rbp-98h] BYREF
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged activity; // [rsp+90h] [rbp-78h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  activity.__vftable = (ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged_vtbl *)-2LL;
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::Start<>((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)&activity.m_callbackHolder);
  v6 = args->get_ReadyForPresentation(args, (unsigned __int8 *)&writeLock);
  v8 = v6;
  if ( v6 < 0 )
  {
    v18 = 497;
    goto LABEL_34;
  }
  if ( LOBYTE(writeLock.m_ptr) )
  {
    v6 = windowState->get_ClientWindow(windowState, (unsigned int *)((char *)&context._Ptr + 4));
    v8 = v6;
    if ( v6 >= 0 )
    {
      if ( !HIDWORD(context._Ptr) )
      {
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1F7u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147023728);
        goto LABEL_31;
      }
      callback.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callback);
      v9 = windowState->QueryInterface(windowState, &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e, (void **)&callback);
      v8 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1FAu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v9);
LABEL_64:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callback);
        goto LABEL_31;
      }
      view.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)callback.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
      wil::ScopeExit__lambda_2bad1ed903ad675a794e687bf0f96d66___(
        (wil::details::ScopeExitFn<<lambda_2bad1ed903ad675a794e687bf0f96d66> > *)&closeOnFailure.m_shouldRun,
        (wil::details::ScopeExitFn<<lambda_2bad1ed903ad675a794e687bf0f96d66> > *)&view);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      closeOnFailure.m_exitFunctor.view.ptr_ = 0LL;
      LODWORD(context._Ptr) = 0;
      isShellExperience.ptr_ = 0LL;
      wil::srwlock::lock_exclusive(
        (Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock,
        (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&view);
      HostedApplicationExperienceManager::GetContextForView(
        this,
        (IUnknown *)&context._Rep,
        (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)callback.ptr_);
      Rep = context._Rep;
      if ( context._Rep )
      {
        CMarshaledInterface::operator=(
          (CMarshaledInterface *)&closeOnFailure,
          (const CMarshaledInterface *)&context._Rep->_Uses);
        Uses = Rep[3]._Uses;
        if ( BYTE1(Rep[3]._Uses) )
        {
          HostedApplicationExperienceManager::UnboostViewPriority(
            v11,
            (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)callback.ptr_);
          BYTE1(Rep[3]._Uses) = 0;
        }
        if ( callbackMarshaled._spMarshal.ptr_ )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)callbackMarshaled._spMarshal.ptr_);
        if ( view.ptr_ )
          ReleaseSRWLockExclusive((PSRWLOCK)view.ptr_);
        v13 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
                (CMarshaledInterface *)&closeOnFailure,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> >)&isShellExperience);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x21Bu,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v13);
        }
        else
        {
          CRPCTimeout::CRPCTimeout((CRPCTimeout *)&rpcTimeout._hrCancelEnabled, 0x3E8u);
          v14 = isShellExperience.ptr_->get_TargetServer(isShellExperience.ptr_, (wchar_t **)&context);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x21Eu,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              v14);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
        }
        if ( LODWORD(context._Ptr) )
        {
LABEL_18:
          CRPCTimeout::CRPCTimeout((CRPCTimeout *)&rpcTimeout._hrCancelEnabled, 0x3E8u);
          ptr = isShellExperience.ptr_;
          if ( LODWORD(context._Ptr) )
          {
            if ( !isShellExperience.ptr_ )
            {
              v8 = -2147418113;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x23Au,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                -2147418113);
LABEL_60:
              CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
LABEL_61:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isShellExperience);
              Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&closeOnFailure);
              if ( LOBYTE(rpcTimeout._dwThreadId) )
              {
                LOBYTE(rpcTimeout._dwThreadId) = 0;
                (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&closeOnFailure.m_shouldRun + 336LL))(
                  *(_QWORD *)&closeOnFailure.m_shouldRun,
                  0LL);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&closeOnFailure.m_shouldRun);
              goto LABEL_64;
            }
          }
          else if ( !isShellExperience.ptr_ )
          {
            goto LABEL_29;
          }
          if ( !Uses )
          {
            v16 = ((__int64 (__fastcall *)(ITaskService *, _QWORD))isShellExperience.ptr_->Connect)(
                    isShellExperience.ptr_,
                    SHIDWORD(context._Ptr));
            v8 = v16;
            if ( v16 < 0 )
            {
              v19 = 578;
LABEL_59:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v19,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                v16);
              goto LABEL_60;
            }
            wil::srwlock::lock_exclusive(
              (Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock,
              (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&view);
            HostedApplicationExperienceManager::GetContextForView(
              this,
              (IUnknown *)&context._Rep,
              (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)callback.ptr_);
            if ( !context._Rep )
            {
              v8 = -2147023728;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x247u,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                -2147023728);
              if ( callbackMarshaled._spMarshal.ptr_ )
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)callbackMarshaled._spMarshal.ptr_);
              if ( view.ptr_ )
                ReleaseSRWLockExclusive((PSRWLOCK)view.ptr_);
              goto LABEL_60;
            }
            LOBYTE(context._Rep[3]._Uses) = 1;
            if ( callbackMarshaled._spMarshal.ptr_ )
              std::_Ref_count_base::_Decref((std::_Ref_count_base *)callbackMarshaled._spMarshal.ptr_);
            if ( view.ptr_ )
              ReleaseSRWLockExclusive((PSRWLOCK)view.ptr_);
            ptr = isShellExperience.ptr_;
          }
          v16 = ((__int64 (__fastcall *)(ITaskService *))ptr->get_Connected)(ptr);
          v8 = v16;
          if ( v16 >= 0 )
          {
LABEL_29:
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&rpcTimeout._hrCancelEnabled);
            LOBYTE(rpcTimeout._dwThreadId) = 0;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&isShellExperience);
            Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&closeOnFailure);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&closeOnFailure.m_shouldRun);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callback);
            goto LABEL_30;
          }
          v19 = 591;
          goto LABEL_59;
        }
        wil::srwlock::lock_exclusive(
          (Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock,
          (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&view);
        HostedApplicationExperienceManager::GetContextForView(
          this,
          (IUnknown *)&context._Rep,
          (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)callback.ptr_);
        if ( context._Rep )
        {
          Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&context._Rep->_Uses);
          if ( callbackMarshaled._spMarshal.ptr_ )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)callbackMarshaled._spMarshal.ptr_);
          if ( view.ptr_ )
            ReleaseSRWLockExclusive((PSRWLOCK)view.ptr_);
          goto LABEL_18;
        }
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x22Bu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147023728);
        if ( callbackMarshaled._spMarshal.ptr_ )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)callbackMarshaled._spMarshal.ptr_);
      }
      else
      {
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x20Eu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147023728);
        if ( callbackMarshaled._spMarshal.ptr_ )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)callbackMarshaled._spMarshal.ptr_);
      }
      if ( view.ptr_ )
        ReleaseSRWLockExclusive((PSRWLOCK)view.ptr_);
      goto LABEL_61;
    }
    v18 = 502;
LABEL_34:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v6);
    goto LABEL_31;
  }
LABEL_30:
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v7);
  v8 = 0;
LABEL_31:
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::~OnClientWindowReadyForPresentationChanged((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)&activity.m_callbackHolder);
  return v8;
}
