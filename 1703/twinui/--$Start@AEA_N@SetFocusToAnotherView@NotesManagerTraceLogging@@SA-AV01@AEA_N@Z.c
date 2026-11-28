/*
 * XREFs of ??$Start@AEA_N@SetFocusToAnotherView@NotesManagerTraceLogging@@SA?AV01@AEA_N@Z @ 0x180342A44
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180363ED0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x18034C618 (-StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 */

NotesManagerTraceLogging::SetFocusToAnotherView *__fastcall NotesManagerTraceLogging::SetFocusToAnotherView::Start<bool &>(
        NotesManagerTraceLogging::SetFocusToAnotherView *result,
        bool *<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetFocusToAnotherView",
    a3);
  result->__vftable = (NotesManagerTraceLogging::SetFocusToAnotherView_vtbl *)NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  NotesManagerTraceLogging::SetFocusToAnotherView::StartActivity(result, *<args_0>);
  return result;
}
