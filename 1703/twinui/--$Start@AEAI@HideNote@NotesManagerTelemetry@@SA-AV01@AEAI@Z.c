/*
 * XREFs of ??$Start@AEAI@HideNote@NotesManagerTelemetry@@SA?AV01@AEAI@Z @ 0x180342564
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1803475C0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x18034B8F0 (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 */

NotesManagerTelemetry::HideNote *__fastcall NotesManagerTelemetry::HideNote::Start<unsigned int &>(
        NotesManagerTelemetry::HideNote *result,
        unsigned int *<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "HideNote",
    a3);
  result->__vftable = (NotesManagerTelemetry::HideNote_vtbl *)NotesManagerTelemetry::HideNote::`vftable';
  NotesManagerTelemetry::HideNote::StartActivity(result, *<args_0>);
  return result;
}
