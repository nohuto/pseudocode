/*
 * XREFs of ??$Start@$$V@MoveOutOfPenWorkspace@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803422B4
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1803484E0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18034BDBC (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::MoveOutOfPenWorkspace *__fastcall NotesManagerTelemetry::MoveOutOfPenWorkspace::Start<>(
        NotesManagerTelemetry::MoveOutOfPenWorkspace *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "MoveOutOfPenWorkspace",
    a3);
  result->__vftable = (NotesManagerTelemetry::MoveOutOfPenWorkspace_vtbl *)NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveOutOfPenWorkspace::StartActivity(result);
  return result;
}
