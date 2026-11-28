/*
 * XREFs of ??0CWRLObjectWithGITSite@@QEAA@XZ @ 0x18007C85C
 * Callers:
 *     ??0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x1800AB854 (--0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV-$unique_ptr@VTraceLoggingCorrelationVe.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDB20 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvi.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180253428 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@UILa.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x1804DCCD8 (--0CSourceViewSizePreference@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CWRLObjectWithGITSite *__fastcall CWRLObjectWithGITSite::CWRLObjectWithGITSite(CWRLObjectWithGITSite *this)
{
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CWRLObjectWithGITSite::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 2);
  return this;
}
