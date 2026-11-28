/*
 * XREFs of ??$Start@AEAPEAUINotesManagerCallback@@@RegisterCallback@NotesManagerTelemetry@@SA?AV01@AEAPEAUINotesManagerCallback@@@Z @ 0x1803429C4
 * Callers:
 *     ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1803498D0 (-RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x18034C138 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 */

NotesManagerTelemetry::RegisterCallback *__fastcall NotesManagerTelemetry::RegisterCallback::Start<INotesManagerCallback * &>(
        NotesManagerTelemetry::RegisterCallback *result,
        INotesManagerCallback **<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "RegisterCallback",
    a3);
  result->__vftable = (NotesManagerTelemetry::RegisterCallback_vtbl *)NotesManagerTelemetry::RegisterCallback::`vftable';
  NotesManagerTelemetry::RegisterCallback::StartActivity(result, *<args_0>);
  return result;
}
