/*
 * XREFs of ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180360784
 * Callers:
 *     ?_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18035E370 (-_DisableActivationTimeoutPolicyTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18018DA0C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18018DA0C.c)
 *     ??$Start@$$V@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180341FB4 (--$Start@$$V@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344188 (--1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x18034E44C (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z.c)
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18035E1B0 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn(
        NotesManager *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *viewWrapper,
        bool a3)
{
  unsigned int v5; // esi
  bool v6; // dl
  signed __int32 v7; // ebx
  bool v8; // r14
  bool v9; // r15
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rdi
  bool v11; // r8
  int v12; // ebx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapperPtr; // [rsp+20h] [rbp-198h] BYREF
  __int64 v16; // [rsp+28h] [rbp-190h]
  CAutoSRWSharedLock readLock; // [rsp+30h] [rbp-188h]
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn activity; // [rsp+40h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  v16 = -2LL;
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Start<>(&activity, (__int64)viewWrapper, a3);
  v5 = 0;
  v6 = this->m_disableActivationTimeoutPolicyTimer.m_ptr == 0LL;
  _m_prefetchw(&this->m_closeApplicationStarted);
  v7 = _InterlockedOr((volatile signed __int32 *)&this->m_closeApplicationStarted, 0);
  v8 = v7 != 0;
  v9 = 0;
  if ( v6 )
    goto LABEL_4;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_disableActivationTimeoutPolicyTimer,
    0LL);
  if ( !v7 )
  {
    ptr = 0LL;
    viewWrapperPtr.ptr_ = 0LL;
    readLock._psrwLock = &this->m_viewInfosLock;
    AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    if ( this->m_viewInfos._Myfirst != this->m_viewInfos._Mylast
      && (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_viewInfos._Myfirst->_Ptr->m_view.ptr_,
                         viewWrapper) )
    {
      Microsoft::WRL::ComPtr<IAppLayout>::operator=(
        (Microsoft::WRL::ComPtr<IAppLayout> *)&viewWrapperPtr,
        (const Microsoft::WRL::ComPtr<IAppLayout> *)&this->m_viewInfos._Myfirst->_Ptr->m_view);
      v9 = 1;
      ptr = viewWrapperPtr.ptr_;
    }
    if ( this != (NotesManager *)-304LL )
      ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    if ( ptr )
    {
      v13 = NotesManager::_DisableActivationTimeout(this, ptr, v11);
      v12 = v13;
      if ( v13 >= 0 )
      {
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(&activity, 0, v8, v9);
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x184Fu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v13);
    }
    else
    {
      NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(&activity, 0, v8, v9);
      v12 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x184Du,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147418113);
    }
    v5 = v12;
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapperPtr);
    goto LABEL_17;
  }
  v6 = 0;
LABEL_4:
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(&activity, v6, v8, 0);
LABEL_17:
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::~DisableActivationTimeoutTimerReturn(&activity);
  return v5;
}
