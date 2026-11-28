/*
 * XREFs of ??0CWRLObjectWithGITSite@@QEAA@XZ @ 0x180047B28
 * Callers:
 *     ??0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x18007D294 (--0TelemetryCorrelationVectorServiceProvider@@QEAA@$$QEAV-$unique_ptr@VTraceLoggingCorrelationVe.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDCD4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvi.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@UILauncherViewOptions@56@VCWRLObjectWithGITSite@@U?$CloakedIid@UIServiceProvider@@@23@VFtmBase@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1802557E8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherOptions@System@Windows@@UILa.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x1804DD204 (--0CSourceViewSizePreference@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CWRLObjectWithGITSite *__fastcall CWRLObjectWithGITSite::CWRLObjectWithGITSite(CWRLObjectWithGITSite *this)
{
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CWRLObjectWithGITSite::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 1);
  return this;
}
