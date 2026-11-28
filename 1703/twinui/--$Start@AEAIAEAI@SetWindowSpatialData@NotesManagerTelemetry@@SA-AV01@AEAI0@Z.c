/*
 * XREFs of ??$Start@AEAIAEAI@SetWindowSpatialData@NotesManagerTelemetry@@SA?AV01@AEAI0@Z @ 0x180342664
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18034A750 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x18034CC40 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 */

NotesManagerTelemetry::SetWindowSpatialData *__fastcall NotesManagerTelemetry::SetWindowSpatialData::Start<unsigned int &,unsigned int &>(
        NotesManagerTelemetry::SetWindowSpatialData *result,
        unsigned int *<args_0>,
        unsigned int *<args_1>)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetWindowSpatialData",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTelemetry::SetWindowSpatialData_vtbl *)NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  NotesManagerTelemetry::SetWindowSpatialData::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
