/*
 * XREFs of ??$Start@$$V@CrashRecovery@ViewManagerInteropTelemetry@@SA?AV01@XZ @ 0x1800D5570
 * Callers:
 *     ?_PerformCrashRecovery@ViewEventDispatcher@@AEAAJXZ @ 0x18011F810 (-_PerformCrashRecovery@ViewEventDispatcher@@AEAAJXZ.c)
 * Callees:
 *     ?StartActivity@CrashRecovery@ViewManagerInteropTelemetry@@QEAAXXZ @ 0x1800D6948 (-StartActivity@CrashRecovery@ViewManagerInteropTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D6FC8 (--0-$ActivityBase@VViewManagerInteropLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

ViewManagerInteropTelemetry::CrashRecovery *__fastcall ViewManagerInteropTelemetry::CrashRecovery::Start<>(
        ViewManagerInteropTelemetry::CrashRecovery *this)
{
  wil::ActivityBase<ViewManagerInteropLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &ViewManagerInteropTelemetry::CrashRecovery::`vftable';
  ViewManagerInteropTelemetry::CrashRecovery::StartActivity(this);
  return this;
}
