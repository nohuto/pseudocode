/*
 * XREFs of ??$Start@AEBUtagRECT@@@MoveWindowsInsideRect@NotesManagerTraceLogging@@SA?AV01@AEBUtagRECT@@@Z @ 0x180342A84
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803620AC (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z @ 0x18034BE90 (-StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z.c)
 */

NotesManagerTraceLogging::MoveWindowsInsideRect *__fastcall NotesManagerTraceLogging::MoveWindowsInsideRect::Start<tagRECT const &>(
        NotesManagerTraceLogging::MoveWindowsInsideRect *result,
        const tagRECT *<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "MoveWindowsInsideRect",
    a3);
  result->__vftable = (NotesManagerTraceLogging::MoveWindowsInsideRect_vtbl *)NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
  NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(result, <args_0>);
  return result;
}
