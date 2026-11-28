/*
 * XREFs of ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180366190
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180361378 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18018DA0C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18018DA0C.c)
 *     ??$Start@$$V@DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180341FE4 (--$Start@$$V@DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803441B0 (--1DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_StartDisableActivationTimeoutTimer(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        bool a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v8; // r9
  _TP_TIMER *m_ptr; // rcx
  unsigned int LastError; // edi
  HRESULT v11; // edx
  _FILETIME dueTime; // [rsp+20h] [rbp-178h] BYREF
  __int64 v14; // [rsp+28h] [rbp-170h]
  _QWORD *v15; // [rsp+30h] [rbp-168h]
  NotesManagerTraceLogging::DisableActivationTimeoutTimerStart activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v14 = -2LL;
  NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::Start<>(&activity, (__int64)view, a3);
  v5 = operator new(0x10uLL);
  v6 = v5;
  v15 = v5;
  if ( v5 )
  {
    *v5 = view;
    v5[1] = this;
  }
  else
  {
    v6 = 0LL;
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)NotesManager::_DisableActivationTimeoutPolicyTimerCallback,
                      v6,
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_disableActivationTimeoutPolicyTimer,
    ThreadpoolTimer);
  m_ptr = this->m_disableActivationTimeoutPolicyTimer.m_ptr;
  if ( m_ptr )
  {
    v6 = 0LL;
    dueTime = (_FILETIME)-20000000LL;
    SetThreadpoolTimer(m_ptr, &dueTime, 0, 0);
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v11);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x1816u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v8);
  }
  if ( v6 )
    operator delete(v6);
  NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::~DisableActivationTimeoutTimerStart(&activity);
  return LastError;
}
