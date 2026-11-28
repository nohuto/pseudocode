/*
 * XREFs of ??$Start@$$V@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803420A4
 * Callers:
 *     ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x180346EF0 (-GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18034B1D8 (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *__fastcall NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Start<>(
        NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "GetNotesThumbnailForPenWorkspace",
    a3);
  result->__vftable = (NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace_vtbl *)NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::`vftable';
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::StartActivity(result);
  return result;
}
