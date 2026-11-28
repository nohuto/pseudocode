/*
 * XREFs of ??$Start@$$V@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@SA?AV01@XZ @ 0x180342434
 * Callers:
 *     ?SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z @ 0x18034A680 (-SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ @ 0x18034CA50 (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher *__fastcall NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::Start<>(
        NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetThumbnailImageForTaskSwitcher",
    a3);
  result->__vftable = (NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher_vtbl *)NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::`vftable';
  NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::StartActivity(result);
  return result;
}
