/*
 * XREFs of ?Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ @ 0x180533E70
 * Callers:
 *     ??$SettingAllowed@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z @ 0x180532A70 (--$SettingAllowed@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$SettingBlocked@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z @ 0x180532AE4 (--$SettingBlocked@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

struct SurfaceHubSettingsEnvironmentLogger *SurfaceHubSettingsEnvironmentLogger::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1806BE4F0;
    qword_1806BE4F0[0] = &SurfaceHubSettingsEnvironmentLogger::`vftable';
    qword_1806BE508 = (__int64)&`SurfaceHubSettingsEnvironmentLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1806BE4F0,
      (const struct _TlgProvider_t *const)&`SurfaceHubSettingsEnvironmentLogger::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::wrapper, 0, qword_1806BE4F0);
  }
  return (struct SurfaceHubSettingsEnvironmentLogger *)Context;
}
