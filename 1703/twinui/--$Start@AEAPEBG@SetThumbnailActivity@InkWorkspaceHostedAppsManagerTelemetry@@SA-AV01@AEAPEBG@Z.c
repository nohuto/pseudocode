/*
 * XREFs of ??$Start@AEAPEBG@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180374534
 * Callers:
 *     ?SetThumbnail@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAUIWICBitmap@@@Z @ 0x180375220 (-SetThumbnail@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAUIWICBitmap@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180374904 (--0-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x18037559C (-StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z.c)
 */

InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity *__fastcall InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::Start<unsigned short const * &>(
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetThumbnailActivity",
    a3);
  result->__vftable = (InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity_vtbl *)InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::`vftable';
  InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::StartActivity(result, *<args_0>);
  return result;
}
