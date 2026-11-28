/*
 * XREFs of ??$Start@AEAK@UnRegisterCallback@NotesManagerTelemetry@@SA?AV01@AEAK@Z @ 0x180342984
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x18035CB00 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x18034DA70 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 */

NotesManagerTelemetry::UnRegisterCallback *__fastcall NotesManagerTelemetry::UnRegisterCallback::Start<unsigned long &>(
        NotesManagerTelemetry::UnRegisterCallback *result,
        unsigned int *<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "UnRegisterCallback",
    a3);
  result->__vftable = (NotesManagerTelemetry::UnRegisterCallback_vtbl *)NotesManagerTelemetry::UnRegisterCallback::`vftable';
  NotesManagerTelemetry::UnRegisterCallback::StartActivity(result, *<args_0>);
  return result;
}
