/*
 * XREFs of ??$Start@$$V@NotifyRequestFocusChange@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1803422E4
 * Callers:
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x18036255C (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034BF9C (-StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::NotifyRequestFocusChange *__fastcall NotesManagerTraceLogging::NotifyRequestFocusChange::Start<>(
        NotesManagerTraceLogging::NotifyRequestFocusChange *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "NotifyRequestFocusChange",
    a3);
  result->__vftable = (NotesManagerTraceLogging::NotifyRequestFocusChange_vtbl *)NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  NotesManagerTraceLogging::NotifyRequestFocusChange::StartActivity(result);
  return result;
}
