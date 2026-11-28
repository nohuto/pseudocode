/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180010720
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_e2a4807c8e61afd010bc972c5955136a__2_1_::Invoke @ 0x180010700 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_180010700.c)
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x180010C14 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180010D3C (-ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x180011640 (-Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ??$Start@PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI@Z @ 0x18001179C (--$Start@PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@SA-AV01@$$QEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180091160 (--1-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180091324 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     SHIsSameObject_2 @ 0x1800BB9B4 (SHIsSameObject_2.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged(
        CSingleViewShellExperience *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *__formal)
{
  CSingleViewShellExperience::PendingViewActionShowFlags pendingViewShowFlags; // r9d
  int v6; // r8d
  CSingleViewShellExperience::ShowOptions v7; // edx
  HRESULT v8; // eax
  unsigned int viewState; // [rsp+20h] [rbp-178h] BYREF
  wchar_t *StringRawBuffer; // [rsp+28h] [rbp-170h] BYREF
  wchar_t *v12[2]; // [rsp+30h] [rbp-168h] BYREF
  SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v12[1] = (wchar_t *)-2LL;
  viewState = this->_viewState;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v12[0] = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Start<unsigned short const *,unsigned short const *,unsigned int>(
    &activity,
    (const wchar_t **)v12,
    (const wchar_t **)&StringRawBuffer,
    &viewState);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  if ( SHIsSameObject_2(this->_viewWrapper.ptr_, pClientWindowState) && this->_pendingViewAction == Telemetry )
  {
    pendingViewShowFlags = this->_pendingViewShowFlags;
    v6 = pendingViewShowFlags & 1 | 2;
    if ( (pendingViewShowFlags & 2) == 0 )
      v6 = this->_pendingViewShowFlags & 1;
    v7 = v6 | 4;
    if ( (pendingViewShowFlags & 4) == 0 )
      v7 = v6;
    v8 = CSingleViewShellExperience::ShowView(this, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x263u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v8);
  }
  SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Stop(&activity, this->_viewState);
  activity.__vftable = (SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed_vtbl *)SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return 0LL;
}
