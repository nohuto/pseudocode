/*
 * XREFs of ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18037B630
 * Callers:
 *     ??$Start@$$V@ShowPickerWindow@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x18037B1E0 (--$Start@$$V@ShowPickerWindow@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ??$Start@PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x18037B210 (--$Start@PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@SA-AV01@$$QEAPEBG@Z.c)
 *     ??$Start@$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x18038E664 (--$Start@$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ??$Start@$$V@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803947FC (--$Start@$$V@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180395160 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??$Start@$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803ABB78 (--$Start@$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ??$Start@$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803BC680 (--$Start@$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName,
        bool a3)
{
  this->__vftable = (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &this->m_callbackHolder,
    this,
    &this->m_activityData.m_callContext,
    0);
  this->m_pActivityData = &this->m_activityData;
  this->m_activityData.m_State = Created;
  this->m_activityData.m_HasRelatedId = 0;
  this->m_activityData.m_callContext.contextId = 0;
  this->m_activityData.m_callContext.contextMessage = 0LL;
  this->m_activityData.m_callContext.m_ownsMessage = 0;
  this->m_activityData.m_callContext.contextName = contextName;
  this->m_activityData.m_result = 0;
  this->m_activityData.m_stopCountExpected = 1;
  this->m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
  this->m_activityData.m_failure.m_spStrings.m_size = 0LL;
  memset_0(&this->m_activityData.m_failure, 0, 0x90uLL);
  this->m_activityData.m_lock.m_lock.Value = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
}
