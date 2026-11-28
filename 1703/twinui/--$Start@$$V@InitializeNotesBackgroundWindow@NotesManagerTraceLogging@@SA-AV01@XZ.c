/*
 * XREFs of ??$Start@$$V@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1803421C4
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180361A28 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034B9E0 (-StartActivity@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::InitializeNotesBackgroundWindow *__fastcall NotesManagerTraceLogging::InitializeNotesBackgroundWindow::Start<>(
        NotesManagerTraceLogging::InitializeNotesBackgroundWindow *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "InitializeNotesBackgroundWindow",
    a3);
  result->__vftable = (NotesManagerTraceLogging::InitializeNotesBackgroundWindow_vtbl *)NotesManagerTraceLogging::InitializeNotesBackgroundWindow::`vftable';
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow::StartActivity(result);
  return result;
}
