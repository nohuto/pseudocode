/*
 * XREFs of ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180395D80
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180092E78 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801FC2D8 (-ContinueOnCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180394A2C (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z @ 0x180395E20 (-GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z.c)
 */

__int64 __fastcall CTargetFileRequest::GetDeferral(
        CTargetFileRequest *this,
        Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral **ppDeferral)
{
  unsigned int v4; // edi
  wil::ActivityThreadWatcher telemFileRequested; // [rsp+20h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_FileSavePickerUI_TargetFileRequest_Defer);
  *ppDeferral = 0LL;
  v4 = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
    v4 = CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::_GetDeferral<CTargetFileRequestDeferral>(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>,1,1>,
           ppDeferral);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_telemetryFileRequested,
    &telemFileRequested);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(&this->m_telemetryFileRequested, v4);
  if ( telemFileRequested.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&telemFileRequested.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&telemFileRequested.m_callContext);
  return v4;
}
