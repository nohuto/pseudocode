/*
 * XREFs of ?get@?$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@P6AXXZ@Z @ 0x1802EBAFC
 * Callers:
 *     ??1?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802E9488 (--1-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ?NotifyFailure@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802EA210 (-NotifyFailure@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ @ 0x1802EB2E4 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ.c)
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z @ 0x1802EB410 (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z.c)
 *     ?StopActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@MEAAXXZ @ 0x1802EB6C0 (-StopActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<PostBootReminderLogger>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`PostBootReminderLogger::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805EF5F8;
    qword_1805EF5F8[0] = &HomegroupLogging::`vftable';
    qword_1805EF610 = (struct _TlgProvider_t *)&`PostBootReminderLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EF5F8, qword_1805EF610);
    InitOnceComplete(&`PostBootReminderLogger::Instance'::`2'::wrapper, 0, qword_1805EF5F8);
  }
  return Context;
}
