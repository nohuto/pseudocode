/*
 * XREFs of ?LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ @ 0x1805689B0
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800474D0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ??1Completer@?$static_lazy@VCSurfaceHubSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180567994 (--1Completer@-$static_lazy@VCSurfaceHubSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetTagData@details@Tracing@PPI@Microsoft@@YAPEAUPPITags@1234@XZ @ 0x180568294 (-GetTagData@details@Tracing@PPI@Microsoft@@YAPEAUPPITags@1234@XZ.c)
 *     ?Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ @ 0x1805687B8 (-Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ.c)
 *     ?LogMessageInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AEBGPEBD3PEAD@Z @ 0x180568A90 (-LogMessageInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AE.c)
 */

void CSurfaceHubSettingsTelemetry::LogMessageInternal(
        struct Microsoft::PPI::Tracing::details::PPITags *a1,
        const char *a2,
        const char *a3,
        ...)
{
  Microsoft::PPI::Tracing::details *v5; // rcx
  const struct _TlgProvider_t *const *TagData; // rbx
  char *fPending; // [rsp+30h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-18h] BYREF
  _RTL_RUN_ONCE *v9; // [rsp+40h] [rbp-10h] BYREF
  int v10; // [rsp+48h] [rbp-8h]
  va_list va; // [rsp+98h] [rbp+48h] BYREF

  va_start(va, a3);
  if ( (`CSurfaceHubSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CSurfaceHubSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CSurfaceHubSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CSurfaceHubSettingsTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    v10 = 0;
    Context = &qword_18070DA50;
    v9 = &`CSurfaceHubSettingsTelemetry::Instance'::`2'::wrapper;
    qword_18070DA50 = (__int64)&DefaultAssocTelemetry::`vftable';
    wil::details::static_lazy<CSurfaceHubSettingsTelemetry>::Completer::~Completer((__int64)&v9);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    TagData = (const struct _TlgProvider_t *const *)Microsoft::PPI::Tracing::details::GetTagData(v5);
    Context = (LPVOID)*((_QWORD *)SurfaceHubSettingsEnvironmentLogger::Instance() + 1);
    Microsoft::PPI::Tracing::details::LogMessageInternal(
      (Microsoft::PPI::Tracing::details *)&Context,
      TagData,
      a1,
      (const unsigned __int16 *)a2,
      a3,
      va,
      fPending);
  }
}
