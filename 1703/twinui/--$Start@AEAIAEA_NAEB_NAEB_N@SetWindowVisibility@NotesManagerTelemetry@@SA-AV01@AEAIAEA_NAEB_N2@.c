/*
 * XREFs of ??$Start@AEAIAEA_NAEB_NAEB_N@SetWindowVisibility@NotesManagerTelemetry@@SA?AV01@AEAIAEA_NAEB_N2@Z @ 0x180342864
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180364C8C (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z @ 0x18034CD34 (-StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z.c)
 */

NotesManagerTelemetry::SetWindowVisibility *__fastcall NotesManagerTelemetry::SetWindowVisibility::Start<unsigned int &,bool &,bool const &,bool const &>(
        NotesManagerTelemetry::SetWindowVisibility *result,
        unsigned int *<args_0>,
        bool *<args_1>,
        bool *<args_2>,
        bool *<args_3>)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetWindowVisibility",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTelemetry::SetWindowVisibility_vtbl *)NotesManagerTelemetry::SetWindowVisibility::`vftable';
  NotesManagerTelemetry::SetWindowVisibility::StartActivity(result, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
  return result;
}
