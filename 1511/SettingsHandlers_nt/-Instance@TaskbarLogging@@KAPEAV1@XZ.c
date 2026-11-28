/*
 * XREFs of ?Instance@TaskbarLogging@@KAPEAV1@XZ @ 0x180065014
 * Callers:
 *     ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z @ 0x180063D24 (--$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct TaskbarLogging *TaskbarLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`TaskbarLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TaskbarLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TaskbarLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6D98;
    qword_1803A6D98[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6DB0 = (__int64)&`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6D98,
      (const struct _TlgProvider_t *)&`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`TaskbarLogging::Instance'::`2'::wrapper, 0, qword_1803A6D98);
  }
  return (struct TaskbarLogging *)Context;
}
