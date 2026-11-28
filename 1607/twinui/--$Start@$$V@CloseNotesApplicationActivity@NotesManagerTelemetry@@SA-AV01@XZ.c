/*
 * XREFs of ??$Start@$$V@CloseNotesApplicationActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043EFA0
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180447C64 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18043FEBC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1804454B4 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::CloseNotesApplicationActivity *__fastcall NotesManagerTelemetry::CloseNotesApplicationActivity::Start<>(
        NotesManagerTelemetry::CloseNotesApplicationActivity *this)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  NotesManagerTelemetry::CloseNotesApplicationActivity::StartActivity(this);
  return this;
}
