/*
 * XREFs of ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@StartWindowTelemetry@@J@Z @ 0x18026FBA8
 * Callers:
 *     ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004F7E0 (-OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience.c)
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ @ 0x180050A6C (-OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ.c)
 * Callees:
 *     ?CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x18005072C (-CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 */

void __fastcall XamlLauncherState::CompleteCortanaTelemetry(
        XamlLauncherState *this,
        struct StartWindowTelemetry::CortanaLauncherInvokeActivity *a2,
        int a3)
{
  XamlLauncherState::CancelCortanaTelemetryTimeout(this);
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)a2,
    a3);
}
