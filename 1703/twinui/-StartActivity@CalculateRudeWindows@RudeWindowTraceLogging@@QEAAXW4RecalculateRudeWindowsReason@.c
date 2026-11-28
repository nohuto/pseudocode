/*
 * XREFs of ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18004EE30
 * Callers:
 *     ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x18004E760 (--$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTrace.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        RecalculateRudeWindowsReason calculateReason,
        HWND__ *referenceWindow)
{
  __int64 v3; // rsi
  _RTL_SRWLOCK **p_result; // rcx
  char v7; // bl
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  __int64 v9; // rbx
  const wchar_t *v10; // rcx
  const unsigned __int16 *v11; // rdx
  __int64 v12; // rax
  const _GUID *v13; // rax
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *v14; // r8
  REGHANDLE v15; // rcx
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rbx
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v17; // rsi
  DWORD CurrentThreadId; // edi
  unsigned __int64 v19; // r8
  signed __int64 v20; // rcx
  signed __int64 *v21; // rsi
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rax
  Microsoft::WRL::Wrappers::SRWLock *p_m_object; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v25; // rax
  signed __int64 v26; // rax
  int v27; // [rsp+30h] [rbp-89h] BYREF
  int fPending; // [rsp+34h] [rbp-85h] BYREF
  int v29; // [rsp+38h] [rbp-81h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v30; // [rsp+40h] [rbp-79h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+48h] [rbp-71h] BYREF
  LPVOID Context; // [rsp+50h] [rbp-69h] BYREF
  LPVOID v33; // [rsp+58h] [rbp-61h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v34; // [rsp+60h] [rbp-59h] BYREF
  HWND__ *v35; // [rsp+68h] [rbp-51h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+80h] [rbp-39h] BYREF

  v3 = calculateReason;
  v27 = 0;
  if ( this->m_sharedActivityData.m_pCopy )
  {
    m_pCopy = this->m_sharedActivityData.m_pCopy;
    p_m_object = 0LL;
    if ( m_pCopy )
      p_m_object = (Microsoft::WRL::Wrappers::SRWLock *)&m_pCopy->m_object;
    wil::srwlock::lock_exclusive(p_m_object + 30, &result);
    p_result = (_RTL_SRWLOCK **)&result;
    v7 = 1;
  }
  else
  {
    v30.m_ptr = 0LL;
    p_result = (_RTL_SRWLOCK **)&v30;
    v7 = 2;
  }
  v34.m_ptr = *p_result;
  *p_result = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v30);
  }
  if ( (v7 & 1) != 0 )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
  m_pActivityData = this->m_pActivityData;
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180684CB8;
    stru_180684CB8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684CD0 = (_TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180684CB8, qword_180684CD0);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &stru_180684CB8);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  else
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  m_pActivityData->m_State = Started;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v34);
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v29, &v33);
  if ( v29 )
  {
    v33 = &stru_180684CB8;
    stru_180684CB8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684CD0 = (_TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180684CB8, qword_180684CD0);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &stru_180684CB8);
  }
  v9 = *((_QWORD *)v33 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LODWORD(v12) = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    v10 = RudeWindowTraceLogging::s_recalculateReasonStrings[v3];
    v11 = pszStatus;
    v27 = v12;
    _TlgData[2].Ptr = (unsigned __int64)&v27;
    LODWORD(v12) = 0;
    if ( v10 )
    {
      v11 = v10;
      v12 = -1LL;
      do
        ++v12;
      while ( v10[v12] );
    }
    _TlgData[3].Ptr = (unsigned __int64)v11;
    _TlgData[3].Size = 2 * v12 + 2;
    _TlgData[4].Ptr = (unsigned __int64)&v35;
    _TlgData[3].Reserved = 0;
    v35 = referenceWindow;
    *(_QWORD *)&_TlgData[4].Size = 8LL;
    v13 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    v14 = this->m_pActivityData;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`RudeWindowTraceLogging::CalculateRudeWindows::StartActivity'::`6'::_TlgEvent._TlgLevel;
    v15 = *(_QWORD *)(v9 + 32);
    _TlgData[0].Ptr = *(_QWORD *)(v9 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`RudeWindowTraceLogging::CalculateRudeWindows::StartActivity'::`6'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&`RudeWindowTraceLogging::CalculateRudeWindows::StartActivity'::`6'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 73;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(v15, &EventDescriptor, &v14->m_Id, v13, 5u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
  {
    p_m_callbackHolder = &this->m_callbackHolder;
    v17 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_28;
    CurrentThreadId = GetCurrentThreadId();
    v19 = CurrentThreadId % 0xAuLL;
    v20 = (signed __int64)v17->m_hashArray[v19];
    v21 = (signed __int64 *)&v17->m_hashArray[v19];
    if ( v20 )
    {
      while ( *(_DWORD *)(v20 + 8) != CurrentThreadId )
      {
        v20 = *(_QWORD *)(v20 + 16);
        if ( !v20 )
          goto LABEL_32;
      }
      goto LABEL_22;
    }
LABEL_32:
    ProcessHeap = GetProcessHeap();
    v25 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v20 = (signed __int64)v25;
    if ( v25 )
    {
      *(_QWORD *)v25 = 0LL;
      v25[2] = CurrentThreadId;
      *((_QWORD *)v25 + 2) = 0LL;
      _m_prefetchw(v21);
      do
      {
        v26 = *v21;
        *(_QWORD *)(v20 + 16) = *v21;
      }
      while ( v26 != _InterlockedCompareExchange64(v21, v20, v26) );
    }
    else
    {
LABEL_28:
      v20 = 0LL;
    }
LABEL_22:
    p_m_callbackHolder->m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)v20;
    if ( v20 )
    {
      p_m_callbackHolder->m_pNext = *(wil::details::ThreadFailureCallbackHolder **)v20;
      *(_QWORD *)v20 = p_m_callbackHolder;
      p_m_callbackHolder->m_threadId = GetCurrentThreadId();
    }
  }
}
