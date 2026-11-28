/*
 * XREFs of ??$Start@$$V@IsFocusOnAnyNote@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1803421F4
 * Callers:
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1803479A0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034BA9C (-StartActivity@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::IsFocusOnAnyNote *__fastcall NotesManagerTraceLogging::IsFocusOnAnyNote::Start<>(
        NotesManagerTraceLogging::IsFocusOnAnyNote *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "IsFocusOnAnyNote",
    a3);
  result->__vftable = (NotesManagerTraceLogging::IsFocusOnAnyNote_vtbl *)NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
  NotesManagerTraceLogging::IsFocusOnAnyNote::StartActivity(result);
  return result;
}
