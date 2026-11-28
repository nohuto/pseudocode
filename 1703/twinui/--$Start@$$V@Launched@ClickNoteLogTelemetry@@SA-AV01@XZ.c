/*
 * XREFs of ??$Start@$$V@Launched@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x1803CBFFC
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1803D3570 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803CC950 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_1803CC950.c)
 *     ?StartActivity@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1803D4060 (-StartActivity@Launched@ClickNoteLogTelemetry@@QEAAXXZ.c)
 */

ClickNoteLogTelemetry::Launched *__fastcall ClickNoteLogTelemetry::Launched::Start<>(
        ClickNoteLogTelemetry::Launched *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "Launched",
    a3);
  result->__vftable = (ClickNoteLogTelemetry::Launched_vtbl *)ClickNoteLogTelemetry::Launched::`vftable';
  ClickNoteLogTelemetry::Launched::StartActivity(result);
  return result;
}
