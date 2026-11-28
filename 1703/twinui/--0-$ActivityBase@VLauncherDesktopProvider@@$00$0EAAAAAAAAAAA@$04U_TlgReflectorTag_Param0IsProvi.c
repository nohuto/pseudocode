/*
 * XREFs of ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801B80F4
 * Callers:
 *     ??$Start@PEBG@Execute@LauncherDesktopProvider@@SA?AV01@$$QEAPEBG@Z @ 0x1801B8050 (--$Start@PEBG@Execute@LauncherDesktopProvider@@SA-AV01@$$QEAPEBG@Z.c)
 *     ??$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA?AV01@XZ @ 0x1801C0558 (--$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA-AV01@XZ.c)
 *     ??$Start@PEBG@LaunchFiles@LauncherDesktopProvider@@SA?AV01@$$QEAPEBG@Z @ 0x1801C0588 (--$Start@PEBG@LaunchFiles@LauncherDesktopProvider@@SA-AV01@$$QEAPEBG@Z.c)
 *     ??$Start@PEBG@LaunchUri@LauncherDesktopProvider@@SA?AV01@$$QEAPEBG@Z @ 0x1801C05C8 (--$Start@PEBG@LaunchUri@LauncherDesktopProvider@@SA-AV01@$$QEAPEBG@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName,
        bool a3)
{
  this->__vftable = (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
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
