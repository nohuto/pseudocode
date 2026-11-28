/*
 * XREFs of ??$Start@AEAIAEAUtagSIZE@@@TrySetSize@NotesManagerTelemetry@@SA?AV01@AEAIAEAUtagSIZE@@@Z @ 0x1803427C4
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x18035C9B0 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z @ 0x18034D87C (-StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z.c)
 */

NotesManagerTelemetry::TrySetSize *__fastcall NotesManagerTelemetry::TrySetSize::Start<unsigned int &,tagSIZE &>(
        NotesManagerTelemetry::TrySetSize *result,
        unsigned int *<args_0>,
        tagSIZE *<args_1>)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "TrySetSize",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTelemetry::TrySetSize_vtbl *)NotesManagerTelemetry::TrySetSize::`vftable';
  NotesManagerTelemetry::TrySetSize::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
