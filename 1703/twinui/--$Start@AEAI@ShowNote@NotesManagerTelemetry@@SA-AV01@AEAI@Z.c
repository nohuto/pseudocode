/*
 * XREFs of ??$Start@AEAI@ShowNote@NotesManagerTelemetry@@SA?AV01@AEAI@Z @ 0x1803425E4
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x18034A980 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x18034D238 (-StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 */

NotesManagerTelemetry::ShowNote *__fastcall NotesManagerTelemetry::ShowNote::Start<unsigned int &>(
        NotesManagerTelemetry::ShowNote *result,
        unsigned int *<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ShowNote",
    a3);
  result->__vftable = (NotesManagerTelemetry::ShowNote_vtbl *)NotesManagerTelemetry::ShowNote::`vftable';
  NotesManagerTelemetry::ShowNote::StartActivity(result, *<args_0>);
  return result;
}
