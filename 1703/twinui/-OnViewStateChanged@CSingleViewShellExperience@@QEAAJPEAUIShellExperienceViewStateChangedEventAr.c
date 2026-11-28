/*
 * XREFs of ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048740
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher_____ptr64_Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____ptr64___lambda_758b2e0460ec60a3197f9f2eea1280c5__2__1_::Invoke @ 0x180046C70 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_180046C70.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048154 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 *     ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048440 (-OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Ex.c)
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18004860C (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800573D0 (-get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_ViewWrapper@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800573E0 (-get_ViewWrapper@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIViewWrapper@ViewManager.c)
 *     ??$Start@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x18009104C (--$Start@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009106C (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??1OnPropertyChanged@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180091778 (--1OnPropertyChanged@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ??$PropertiesChanged@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0@Z @ 0x180091854 (--$PropertiesChanged@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0@Z.c)
 *     ??$Created@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0@Z @ 0x1800918C0 (--$Created@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0@Z.c)
 *     ??$EventQueued@PEBGPEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG00@Z @ 0x18009192C (--$EventQueued@PEBGPEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG00@Z.c)
 *     SHIsSameObject_2 @ 0x1800BB9B4 (SHIsSameObject_2.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Destroyed@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0@Z @ 0x18027D998 (--$Destroyed@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0@Z.c)
 *     ??$VisibilityRevokedChanged@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0@Z @ 0x18027DA48 (--$VisibilityRevokedChanged@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAX$$QEA.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18027E374 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ?OnViewVisibilityRevokedChangedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18027E428 (-OnViewVisibilityRevokedChangedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::OnViewStateChanged(
        CSingleViewShellExperience *this,
        Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *args)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT (__fastcall *get_ViewWrapper)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rax
  int v7; // eax
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rdx
  HRESULT (__fastcall *get_Name)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, HSTRING__ **); // rax
  HRESULT AppUserModelId; // eax
  HRESULT v11; // eax
  int v13; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  HSTRING__ *phstrServiceUserId; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+30h] [rbp-D8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *state; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *experienceId; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *aumid[2]; // [rsp+50h] [rbp-B8h] BYREF
  SingleViewExperienceTelemetry::OnPropertyChanged activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  aumid[1] = (wchar_t *)-2LL;
  phstrServiceUserId = (HSTRING__ *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)WindowsGetStringRawBuffer(
                                                                                     this->_aumid.hstr_,
                                                                                     0LL);
  SingleViewExperienceTelemetry::OnPropertyChanged::Start<unsigned short const *,unsigned short const *>(
    (SingleViewExperienceTelemetry::OnPropertyChanged *)&activity.m_callbackHolder,
    (const wchar_t **)&viewWrapper,
    (const wchar_t **)&phstrServiceUserId);
  v4 = args->get_State(args, (Windows::Internal::Shell::Experience::ShellExperienceViewState *)&v19);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x148u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v4);
    goto LABEL_18;
  }
  state = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&state);
  get_ViewWrapper = args->get_ViewWrapper;
  if ( (char *)get_ViewWrapper == (char *)CShellExperienceViewStateChangedEventArgs::get_ViewWrapper )
    v7 = CShellExperienceViewStateChangedEventArgs::get_ViewWrapper(
           (CShellExperienceViewStateChangedEventArgs *)args,
           &state);
  else
    v7 = get_ViewWrapper(args, &state);
  v5 = v7;
  if ( v7 < 0 )
  {
    v14 = v7;
    v15 = 331;
LABEL_35:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v14);
    goto LABEL_17;
  }
  if ( !(_DWORD)v19 )
  {
    viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)WindowsGetStringRawBuffer(
                                                                                       this->_experience.hstr_,
                                                                                       0LL);
    phstrServiceUserId = (HSTRING__ *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
    SingleViewExperienceTelemetry::OnPropertyChanged::Created<unsigned short const *,unsigned short const *>(
      (SingleViewExperienceTelemetry::OnPropertyChanged *)&activity.m_callbackHolder,
      (const wchar_t **)&phstrServiceUserId,
      (const wchar_t **)&viewWrapper);
    v13 = CSingleViewShellExperience::OnViewCreatedBase(
            this,
            (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)&state);
    v5 = v13;
    if ( v13 >= 0 )
      goto LABEL_16;
    v15 = 337;
    goto LABEL_34;
  }
  ptr = this->_viewWrapper.ptr_;
  if ( !ptr || !SHIsSameObject_2(state, ptr) )
    goto LABEL_16;
  if ( (_DWORD)v19 == 1 )
  {
    aumid[0] = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
    experienceId = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
    SingleViewExperienceTelemetry::OnPropertyChanged::PropertiesChanged<unsigned short const *,unsigned short const *>(
      (SingleViewExperienceTelemetry::OnPropertyChanged *)&activity.m_callbackHolder,
      (const wchar_t **)&experienceId,
      (const wchar_t **)aumid);
    v13 = CSingleViewShellExperience::OnViewPropertiesChangedBase(
            this,
            (CShellExperienceViewStateChangedEventArgs *)args);
    v5 = v13;
    if ( v13 >= 0 )
      goto LABEL_16;
    v15 = 353;
    goto LABEL_34;
  }
  if ( (_DWORD)v19 != 2 )
  {
    if ( (_DWORD)v19 == 3 )
    {
      viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)WindowsGetStringRawBuffer(
                                                                                         this->_experience.hstr_,
                                                                                         0LL);
      phstrServiceUserId = (HSTRING__ *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
      SingleViewExperienceTelemetry::OnPropertyChanged::Destroyed<unsigned short const *,unsigned short const *>(
        (SingleViewExperienceTelemetry::OnPropertyChanged *)&activity.m_callbackHolder,
        (const wchar_t **)&phstrServiceUserId,
        (const wchar_t **)&viewWrapper);
      v13 = CSingleViewShellExperience::OnViewDestroyedBase(this);
      v5 = v13;
      if ( v13 >= 0 )
        goto LABEL_16;
      v15 = 368;
    }
    else
    {
      if ( (_DWORD)v19 != 4 )
        goto LABEL_16;
      viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)WindowsGetStringRawBuffer(
                                                                                         this->_experience.hstr_,
                                                                                         0LL);
      phstrServiceUserId = (HSTRING__ *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
      SingleViewExperienceTelemetry::OnPropertyChanged::VisibilityRevokedChanged<unsigned short const *,unsigned short const *>(
        (SingleViewExperienceTelemetry::OnPropertyChanged *)&activity.m_callbackHolder,
        (const wchar_t **)&phstrServiceUserId,
        (const wchar_t **)&viewWrapper);
      v13 = CSingleViewShellExperience::OnViewVisibilityRevokedChangedBase(this);
      v5 = v13;
      if ( v13 >= 0 )
        goto LABEL_16;
      v15 = 373;
    }
LABEL_34:
    v14 = v13;
    goto LABEL_35;
  }
  phstrServiceUserId = 0LL;
  WindowsDeleteString(0LL);
  phstrServiceUserId = 0LL;
  get_Name = args->get_Name;
  if ( (char *)get_Name == (char *)Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId )
    AppUserModelId = Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId(
                       (CContactVideoCallActivatedEventArgs *)args,
                       &phstrServiceUserId);
  else
    AppUserModelId = get_Name(args, &phstrServiceUserId);
  if ( AppUserModelId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x168u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      AppUserModelId);
  viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)WindowsGetStringRawBuffer(
                                                                                     phstrServiceUserId,
                                                                                     0LL);
  experienceId = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  aumid[0] = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::OnPropertyChanged::EventQueued<unsigned short const *,unsigned short const *,unsigned short const *>(
    (SingleViewExperienceTelemetry::OnPropertyChanged *)&activity.m_callbackHolder,
    (const wchar_t **)aumid,
    (const wchar_t **)&experienceId,
    (const wchar_t **)&viewWrapper);
  v11 = CSingleViewShellExperience::OnEventQueued(this, (CContactVideoCallActivatedEventArgs *)args);
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x16Au,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v11);
    WindowsDeleteString(phstrServiceUserId);
    goto LABEL_17;
  }
  WindowsDeleteString(phstrServiceUserId);
LABEL_16:
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    (HRESULT)ptr);
  v5 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&state);
LABEL_18:
  SingleViewExperienceTelemetry::OnPropertyChanged::~OnPropertyChanged((SingleViewExperienceTelemetry::OnPropertyChanged *)&activity.m_callbackHolder);
  return v5;
}
