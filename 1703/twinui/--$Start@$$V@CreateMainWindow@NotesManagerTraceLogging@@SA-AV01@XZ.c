/*
 * XREFs of ??$Start@$$V@CreateMainWindow@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180341F54
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18035DB64 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034ACB4 (-StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::CreateMainWindow *__fastcall NotesManagerTraceLogging::CreateMainWindow::Start<>(
        NotesManagerTraceLogging::CreateMainWindow *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "CreateMainWindow",
    a3);
  result->__vftable = (NotesManagerTraceLogging::CreateMainWindow_vtbl *)NotesManagerTraceLogging::CreateMainWindow::`vftable';
  NotesManagerTraceLogging::CreateMainWindow::StartActivity(result);
  return result;
}
