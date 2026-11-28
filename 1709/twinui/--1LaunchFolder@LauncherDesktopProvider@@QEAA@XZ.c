/*
 * XREFs of ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1801A1A5C
 * Callers:
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::__lambda_30e42324c814e2e1385d83f1852056a1_ @ 0x1801A0FD0 (_lambda_30e42324c814e2e1385d83f1852056a1_--__lambda_30e42324c814e2e1385d83f1852056a1_.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801B04D0 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$0 @ 0x1801B07CF (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$8 @ 0x1801B082F (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$8.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A116C (--1-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@_ea_1801A116C.c)
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801A44E4 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801B30F8 (-reset@-$shared_object@V-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag__ea_1801B30F8.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::~LaunchFolder(LauncherDesktopProvider::LaunchFolder *this)
{
  this->__vftable = (LauncherDesktopProvider::LaunchFolder_vtbl *)LauncherDesktopProvider::LaunchFolder::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->m_sharedActivityData);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>(&this->m_activityData);
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
