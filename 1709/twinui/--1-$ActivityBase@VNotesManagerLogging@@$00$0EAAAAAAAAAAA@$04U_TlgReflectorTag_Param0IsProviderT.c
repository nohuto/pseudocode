/*
 * XREFs of ??1?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803166D0
 * Callers:
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1803168A4 (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180316A20 (--1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x180316B88 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ @ 0x180316C00 (--1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180316C58 (--1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180316C80 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x180316F80 (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x180317098 (--1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x1803170C0 (--1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x180317110 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x180317138 (--1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x180317188 (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ @ 0x1803171B0 (--1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x180317228 (--1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x180317278 (--1ShowNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x180317390 (--1TrySetSize@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1803173E0 (--1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180317430 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180317458 (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180316704 (--1-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_180316704.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180339EA4 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Para_ea_180339EA4.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->m_sharedActivityData);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>(&this->m_activityData);
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
