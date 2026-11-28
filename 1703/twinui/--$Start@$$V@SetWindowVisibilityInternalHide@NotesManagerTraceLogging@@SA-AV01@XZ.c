/*
 * XREFs of ??$Start@$$V@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342464
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180364924 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034CE50 (-StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::SetWindowVisibilityInternalHide *__fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalHide::Start<>(
        NotesManagerTraceLogging::SetWindowVisibilityInternalHide *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetWindowVisibilityInternalHide",
    a3);
  result->__vftable = (NotesManagerTraceLogging::SetWindowVisibilityInternalHide_vtbl *)NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
  NotesManagerTraceLogging::SetWindowVisibilityInternalHide::StartActivity(result);
  return result;
}
