/*
 * XREFs of _lambda_00be1f95221eb842538ce67e0fb4e246_::operator() @ 0x1800117C0
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_00be1f95221eb842538ce67e0fb4e246__2__1_::Invoke @ 0x1800106D0 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_1800106D0.c)
 * Callees:
 *     ??$Unmarshal@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18000FF94 (--$Unmarshal@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010464 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@.c)
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1800119CC (-Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18001901C (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180040AA4 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180092E78 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018D274 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_00be1f95221eb842538ce67e0fb4e246_::operator()(
        Microsoft::WRL::WeakRef *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pArgs,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  SttExperienceManager *v6; // rbx
  Windows::Gaming::UI::GameChatOverlayPosition *ptr; // rax
  HRESULT v8; // eax
  unsigned int v9; // esi
  HRESULT v10; // eax
  __int64 v11; // rdi
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v13; // rax
  unsigned int v15; // edx
  wil::details::ScopeExitFn<<lambda_4fe82a3b9eaaa0f5e48360093ebb7446> > stopActivityOnExit; // [rsp+28h] [rbp-59h] BYREF
  char v17; // [rsp+40h] [rbp-41h]
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+48h] [rbp-39h] BYREF
  __int64 v19; // [rsp+58h] [rbp-29h]
  wil::ActivityThreadWatcher continuation; // [rsp+60h] [rbp-21h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned __int8 fReady; // [rsp+E8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > readyHandler; // [rsp+100h] [rbp+7Fh] BYREF

  v19 = -2LL;
  v6 = (SttExperienceManager *)&pClientWindowState[3];
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&pClientWindowState[3],
    (wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName);
  ptr = (Windows::Gaming::UI::GameChatOverlayPosition *)pClientWindowState[1].ptr_;
  exitFunctor.__this = v6;
  exitFunctor.initialPosition = ptr;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
    (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&stopActivityOnExit.m_exitFunctor.__this,
    &exitFunctor);
  ExperienceManagerUtils::AsStrong<IInspectable>(
    (Microsoft::WRL::ComPtr<IInspectable> *)&stopActivityOnExit,
    pClientWindowState);
  if ( !stopActivityOnExit.m_exitFunctor.activity )
    goto LABEL_7;
  v8 = a3->get_ReadyForPresentation(a3, &fReady);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x325u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v8);
  }
  else
  {
    if ( !fReady )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        0x32Fu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        -2147024875);
      goto LABEL_7;
    }
    readyHandler.ptr_ = 0LL;
    v10 = CMarshaledInterface::Unmarshal<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(
            (CMarshaledInterface *)&pClientWindowState[2],
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > >)&readyHandler);
    v9 = v10;
    if ( v10 < 0 )
    {
      v15 = 810;
    }
    else
    {
      v10 = readyHandler.ptr_->Invoke(readyHandler.ptr_, pArgs, a3);
      v9 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&readyHandler);
LABEL_7:
        v9 = 0;
        goto LABEL_8;
      }
      v15 = 811;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&readyHandler);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&stopActivityOnExit);
  if ( v17 )
  {
    v17 = 0;
    v11 = *(_QWORD *)&stopActivityOnExit.m_shouldRun;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)&stopActivityOnExit.m_shouldRun + 16LL), 0LL);
    v13 = WindowsGetStringRawBuffer(*(HSTRING *)(v11 + 8), 0LL);
    SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
      (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)stopActivityOnExit.m_exitFunctor.__this,
      v13,
      StringRawBuffer);
  }
  if ( LODWORD(continuation.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&continuation.m_callbackHolder.m_pCallback);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&continuation.m_callContext.contextName);
  return v9;
}
