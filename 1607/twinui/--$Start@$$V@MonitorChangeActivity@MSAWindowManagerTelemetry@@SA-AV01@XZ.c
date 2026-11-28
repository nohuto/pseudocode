/*
 * XREFs of ??$Start@$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ED38
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041F810 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D72C0 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1804204CC (-StartActivity@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 */

MSAWindowManagerTelemetry::MonitorChangeActivity *__fastcall MSAWindowManagerTelemetry::MonitorChangeActivity::Start<>(
        MSAWindowManagerTelemetry::MonitorChangeActivity *this)
{
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"MonitorChangeActivity");
  *(_QWORD *)this = &MSAWindowManagerTelemetry::MonitorChangeActivity::`vftable';
  MSAWindowManagerTelemetry::MonitorChangeActivity::StartActivity(this);
  return this;
}
