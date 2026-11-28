/*
 * XREFs of ?Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ @ 0x1805687B8
 * Callers:
 *     ??1Completer@?$static_lazy@VCSurfaceHubSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180567994 (--1Completer@-$static_lazy@VCSurfaceHubSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ @ 0x1805689B0 (-LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18016635C (atexit.c)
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
    Context = &qword_18070DA28;
    qword_18070DA28 = &SurfaceHubSettingsEnvironmentLogger::`vftable';
    qword_18070DA40 = (__int64)&`SurfaceHubSettingsEnvironmentLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_18070DA28,
      (const struct _TlgProvider_t *const)&`SurfaceHubSettingsEnvironmentLogger::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`SurfaceHubSettingsEnvironmentLogger::Instance'::`2'::wrapper, 0, &qword_18070DA28);
  }
  return (struct SurfaceHubSettingsEnvironmentLogger *)Context;
}
