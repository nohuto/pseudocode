/*
 * XREFs of ??1GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ @ 0x180374B70
 * Callers:
 *     ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAPEAUIWICBitmap@@@Z @ 0x180374E20 (-GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAPEAUIWICBitmap@@@Z.c)
 *     _InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::dtor$0 @ 0x180374F9D (_InkWorkspaceHostedAppsManager--GetThumbnailForInkWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180374D7C (-Destroy@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::~GetThumbnailForInkWorkspaceActivity(
        InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *this)
{
  this->__vftable = (InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity_vtbl *)InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::`vftable';
  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
