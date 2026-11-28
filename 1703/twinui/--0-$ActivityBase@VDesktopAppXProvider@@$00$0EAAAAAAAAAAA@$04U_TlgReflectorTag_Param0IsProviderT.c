/*
 * XREFs of ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F6A34
 * Callers:
 *     ??$Start@AEAPEBG@PreActivationPackageRegistration@DesktopAppXProvider@@SA?AV01@AEAPEBG@Z @ 0x1801F6848 (--$Start@AEAPEBG@PreActivationPackageRegistration@DesktopAppXProvider@@SA-AV01@AEAPEBG@Z.c)
 *     ??$Start@AEAPEBGPEBG@Activation@DesktopAppXProvider@@SA?AV01@AEAPEBG$$QEAPEBG@Z @ 0x1801F6888 (--$Start@AEAPEBGPEBG@Activation@DesktopAppXProvider@@SA-AV01@AEAPEBG$$QEAPEBG@Z.c)
 *     ??$Start@AEAPEBG@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@SA?AV01@AEAPEBG@Z @ 0x1801FB934 (--$Start@AEAPEBG@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@SA-AV01@AEAPEBG@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName,
        bool a3)
{
  this->__vftable = (wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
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
