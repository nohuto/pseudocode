/*
 * XREFs of ??$Start@$$V@ViewCreatedActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803424C4
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180361378 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x18034DC40 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::ViewCreatedActivity *__fastcall NotesManagerTelemetry::ViewCreatedActivity::Start<>(
        NotesManagerTelemetry::ViewCreatedActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ViewCreatedActivity",
    a3);
  result->__vftable = (NotesManagerTelemetry::ViewCreatedActivity_vtbl *)NotesManagerTelemetry::ViewCreatedActivity::`vftable';
  NotesManagerTelemetry::ViewCreatedActivity::StartActivity(result);
  return result;
}
