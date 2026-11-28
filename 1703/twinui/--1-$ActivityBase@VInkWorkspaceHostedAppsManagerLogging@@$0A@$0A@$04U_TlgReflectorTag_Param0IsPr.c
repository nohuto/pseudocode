/*
 * XREFs of ??1?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803749A8
 * Callers:
 *     ??1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ @ 0x180374B70 (--1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ @ 0x180374B98 (--1SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803749DC (--1-$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180375E48 (-reset@-$shared_object@V-$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_.c)
 */

void __fastcall wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::shared_object<wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InkWorkspaceHostedAppsManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->m_sharedActivityData);
  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InkWorkspaceHostedAppsManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InkWorkspaceHostedAppsManagerLogging,_TlgReflectorTag_Param0IsProviderType>(&this->m_activityData);
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
