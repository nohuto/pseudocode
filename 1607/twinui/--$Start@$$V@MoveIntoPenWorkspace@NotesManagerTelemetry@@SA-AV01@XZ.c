/*
 * XREFs of ??$Start@$$V@MoveIntoPenWorkspace@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043EFD8
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJXZ @ 0x180442F00 (-MoveIntoPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18043FEBC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x180445578 (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::MoveIntoPenWorkspace *__fastcall NotesManagerTelemetry::MoveIntoPenWorkspace::Start<>(
        NotesManagerTelemetry::MoveIntoPenWorkspace *this)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveIntoPenWorkspace::StartActivity(this);
  return this;
}
