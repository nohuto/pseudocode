/*
 * XREFs of ??$Start@AEAPEBG@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@SA?AV01@AEAPEBG@Z @ 0x1803744F4
 * Callers:
 *     ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAPEAUIWICBitmap@@@Z @ 0x180374E20 (-GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAPEAUIWICBitmap@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180374904 (--0-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x1803754C0 (-StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAX.c)
 */

InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *__fastcall InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::Start<unsigned short const * &>(
        InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "GetThumbnailForInkWorkspaceActivity",
    a3);
  result->__vftable = (InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity_vtbl *)InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::`vftable';
  InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::StartActivity(result, *<args_0>);
  return result;
}
