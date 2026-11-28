/*
 * XREFs of ??$Start@AEAIAEA_N@SendVisibilityChanged@NotesManagerTraceLogging@@SA?AV01@AEAIAEA_N@Z @ 0x180342814
 * Callers:
 *     _lambda_8afdc6d580c999dbbb87dda5f08d3418_::operator() @ 0x180345340 (_lambda_8afdc6d580c999dbbb87dda5f08d3418_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QEAAXI_N@Z @ 0x18034C480 (-StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QEAAXI_N@Z.c)
 */

NotesManagerTraceLogging::SendVisibilityChanged *__fastcall NotesManagerTraceLogging::SendVisibilityChanged::Start<unsigned int &,bool &>(
        NotesManagerTraceLogging::SendVisibilityChanged *result,
        unsigned int *<args_0>,
        bool *<args_1>)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SendVisibilityChanged",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTraceLogging::SendVisibilityChanged_vtbl *)NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  NotesManagerTraceLogging::SendVisibilityChanged::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
