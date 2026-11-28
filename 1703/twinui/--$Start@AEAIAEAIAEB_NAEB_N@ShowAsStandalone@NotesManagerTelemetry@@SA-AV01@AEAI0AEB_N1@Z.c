/*
 * XREFs of ??$Start@AEAIAEAIAEB_NAEB_N@ShowAsStandalone@NotesManagerTelemetry@@SA?AV01@AEAI0AEB_N1@Z @ 0x180342704
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180365338 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z @ 0x18034D014 (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z.c)
 */

NotesManagerTelemetry::ShowAsStandalone *__fastcall NotesManagerTelemetry::ShowAsStandalone::Start<unsigned int &,unsigned int &,bool const &,bool const &>(
        NotesManagerTelemetry::ShowAsStandalone *result,
        unsigned int *<args_0>,
        unsigned int *<args_1>,
        bool *<args_2>,
        bool *<args_3>)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ShowAsStandalone",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTelemetry::ShowAsStandalone_vtbl *)NotesManagerTelemetry::ShowAsStandalone::`vftable';
  NotesManagerTelemetry::ShowAsStandalone::StartActivity(result, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
  return result;
}
