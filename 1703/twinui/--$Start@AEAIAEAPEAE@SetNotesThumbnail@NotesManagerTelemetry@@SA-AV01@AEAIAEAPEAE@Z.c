/*
 * XREFs of ??$Start@AEAIAEAPEAE@SetNotesThumbnail@NotesManagerTelemetry@@SA?AV01@AEAIAEAPEAE@Z @ 0x180342774
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18034A230 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x18034C958 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 */

NotesManagerTelemetry::SetNotesThumbnail *__fastcall NotesManagerTelemetry::SetNotesThumbnail::Start<unsigned int &,unsigned char * &>(
        NotesManagerTelemetry::SetNotesThumbnail *result,
        unsigned int *<args_0>,
        unsigned __int8 **<args_1>)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetNotesThumbnail",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTelemetry::SetNotesThumbnail_vtbl *)NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  NotesManagerTelemetry::SetNotesThumbnail::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
