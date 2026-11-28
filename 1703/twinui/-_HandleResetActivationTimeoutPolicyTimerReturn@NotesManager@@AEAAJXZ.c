/*
 * XREFs of ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ @ 0x180361124
 * Callers:
 *     ?_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803639B0 (-_ResetActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B5CC4 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18018DA0C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18018DA0C.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$Start@$$V@ResetActivationTimeout@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342314 (--$Start@$$V@ResetActivationTimeout@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1ResetActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803447D0 (--1ResetActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x180350824 (-Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn(
        NotesManager *this,
        __int64 a2,
        bool a3)
{
  unsigned int v4; // edi
  HRESULT v5; // esi
  bool v6; // r15
  bool v7; // r12
  const char *v8; // r9
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+28h] [rbp-190h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> firstViewPtr; // [rsp+30h] [rbp-188h] BYREF
  __int64 v13; // [rsp+40h] [rbp-178h]
  CAutoSRWSharedLock readLock; // [rsp+48h] [rbp-170h]
  NotesManagerTraceLogging::ResetActivationTimeout activity; // [rsp+50h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  v13 = -2LL;
  NotesManagerTraceLogging::ResetActivationTimeout::Start<>(&activity, a2, a3);
  v4 = 0;
  if ( this->m_resetActivationTimeoutPolicyTimer.m_ptr )
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->m_resetActivationTimeoutPolicyTimer,
      0LL);
  _m_prefetchw(&this->m_closeApplicationStarted);
  if ( _InterlockedOr((volatile signed __int32 *)&this->m_closeApplicationStarted, 0) )
  {
    NotesManagerTraceLogging::ResetActivationTimeout::Stop(&activity, 1, 0, 1);
  }
  else
  {
    v5 = 0;
    v6 = 1;
    v7 = 0;
    firstViewPtr = 0LL;
    try
    {
      readLock._psrwLock = &this->m_viewInfosLock;
      AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
      if ( this->m_viewInfos._Myfirst != this->m_viewInfos._Mylast )
        std::shared_ptr<NotesManager::ViewInfo>::operator=(
          &firstViewPtr,
          (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)this->m_viewInfos._Myfirst);
      if ( this != (NotesManager *)-304LL )
        ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0x1898u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8);
      v5 = 0;
      v6 = 1;
      v7 = 0;
    }
    if ( firstViewPtr._Ptr && firstViewPtr._Ptr->m_view.ptr_ )
    {
      v7 = 1;
      viewResourcePolicies.ptr_ = 0LL;
      v5 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
             &firstViewPtr._Ptr->m_view,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&viewResourcePolicies);
      if ( !v5 )
      {
        v9 = viewResourcePolicies.ptr_->SetActivationTimeoutPolicy(
               viewResourcePolicies.ptr_,
               ActivationTimeoutPolicy_Default);
        v5 = v9;
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x18A2u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9);
        v6 = v5 == 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
    }
    NotesManagerTraceLogging::ResetActivationTimeout::Stop(&activity, 0, v7, v6);
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x18AAu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v5);
    if ( firstViewPtr._Rep )
      std::_Ref_count_base::_Decref(firstViewPtr._Rep);
    v4 = v5;
  }
  NotesManagerTraceLogging::ResetActivationTimeout::~ResetActivationTimeout(&activity);
  return v4;
}
