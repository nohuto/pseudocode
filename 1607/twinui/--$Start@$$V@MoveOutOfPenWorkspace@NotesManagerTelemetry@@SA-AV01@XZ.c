/*
 * XREFs of ??$Start@$$V@MoveOutOfPenWorkspace@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043F010
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x180443450 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18043FEBC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18044563C (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::MoveOutOfPenWorkspace *__fastcall NotesManagerTelemetry::MoveOutOfPenWorkspace::Start<>(
        NotesManagerTelemetry::MoveOutOfPenWorkspace *this)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveOutOfPenWorkspace::StartActivity(this);
  return this;
}
