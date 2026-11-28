/*
 * XREFs of ??$Start@$$V@CloseNotesApplicationActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x180341EF4
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18035D3BC (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x18034AB24 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::CloseNotesApplicationActivity *__fastcall NotesManagerTelemetry::CloseNotesApplicationActivity::Start<>(
        NotesManagerTelemetry::CloseNotesApplicationActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "CloseNotesApplicationActivity",
    a3);
  result->__vftable = (NotesManagerTelemetry::CloseNotesApplicationActivity_vtbl *)NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  NotesManagerTelemetry::CloseNotesApplicationActivity::StartActivity(result);
  return result;
}
