/*
 * XREFs of ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18019F578
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019DF68 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019E3D8 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019E850 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019EC6C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::_lambda_596af2a7f60cfff6b7b8bb9005e50b84_ @ 0x18019F2A0 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--_lambda_596af2a7f60cfff6b7b8bb9005e50b84_.c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::_lambda_73e619abd3ea6bf9c419d8bc954d0f15_ @ 0x18019F340 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--_lambda_73e619abd3ea6bf9c419d8bc954d0f15_.c)
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1801ABD2C (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1801ABD78 (-Split@LaunchUri@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B8B4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??4?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801A1B88 (--4-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *other)
{
  this->__vftable = (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(&this->m_callbackHolder, this, 0LL, 1);
  this->m_pActivityData = &this->m_activityData;
  this->m_activityData.m_State = Created;
  this->m_activityData.m_HasRelatedId = 0;
  this->m_activityData.m_callContext.contextId = 0;
  this->m_activityData.m_callContext.contextName = 0LL;
  this->m_activityData.m_callContext.contextMessage = 0LL;
  this->m_activityData.m_callContext.m_ownsMessage = 0;
  this->m_activityData.m_result = 0;
  this->m_activityData.m_stopCountExpected = 1;
  this->m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
  this->m_activityData.m_failure.m_spStrings.m_size = 0LL;
  memset_0(&this->m_activityData.m_failure, 0, 0x90uLL);
  this->m_activityData.m_lock.m_lock.Value = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    other);
}
