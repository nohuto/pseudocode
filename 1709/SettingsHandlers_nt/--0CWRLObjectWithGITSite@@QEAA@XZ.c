/*
 * XREFs of ??0CWRLObjectWithGITSite@@QEAA@XZ @ 0x1800EA7DC
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800E4ADC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvi.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@UIProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A5904 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIProtocolActivatedEventArgs@Activatio.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x1801E2950 (--0CSourceViewSizePreference@@QEAA@XZ.c)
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
