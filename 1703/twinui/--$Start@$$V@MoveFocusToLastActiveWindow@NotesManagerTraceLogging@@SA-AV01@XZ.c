/*
 * XREFs of ??$Start@$$V@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342254
 * Callers:
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x180361C64 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034BC2C (-StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::MoveFocusToLastActiveWindow *__fastcall NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Start<>(
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "MoveFocusToLastActiveWindow",
    a3);
  result->__vftable = (NotesManagerTraceLogging::MoveFocusToLastActiveWindow_vtbl *)NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::StartActivity(result);
  return result;
}
