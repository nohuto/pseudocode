/*
 * XREFs of ??$Start@$$V@Screenshot@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x1804B3AB0
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804B44FC (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_1804B44FC.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1804BC140 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 */

ClickNoteLogTelemetry::Screenshot *__fastcall ClickNoteLogTelemetry::Screenshot::Start<>(
        ClickNoteLogTelemetry::Screenshot *this)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &ClickNoteLogTelemetry::Screenshot::`vftable';
  ClickNoteLogTelemetry::Screenshot::StartActivity(this);
  return this;
}
