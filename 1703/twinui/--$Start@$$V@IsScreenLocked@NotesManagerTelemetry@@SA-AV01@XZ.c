/*
 * XREFs of ??$Start@$$V@IsScreenLocked@NotesManagerTelemetry@@SA?AV01@XZ @ 0x180342224
 * Callers:
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180347C60 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ @ 0x18034BB58 (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::IsScreenLocked *__fastcall NotesManagerTelemetry::IsScreenLocked::Start<>(
        NotesManagerTelemetry::IsScreenLocked *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "IsScreenLocked",
    a3);
  result->__vftable = (NotesManagerTelemetry::IsScreenLocked_vtbl *)NotesManagerTelemetry::IsScreenLocked::`vftable';
  NotesManagerTelemetry::IsScreenLocked::StartActivity(result);
  return result;
}
