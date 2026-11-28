/*
 * XREFs of ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x1802C6220
 * Callers:
 *     ??1Completer@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAA@XZ @ 0x1802C485C (--1Completer@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x1802C4C80 (-ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x1802C4D34 (-ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ @ 0x1802C5398 (-PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ.c)
 *     ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z @ 0x1802C5488 (-RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`CommonPeopleTelemetryLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805EF5B0;
    qword_1805EF5B0[0] = &HomegroupLogging::`vftable';
    qword_1805EF5C8 = (struct _TlgProvider_t *)&`CommonPeopleTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EF5B0, qword_1805EF5C8);
    InitOnceComplete(&`CommonPeopleTelemetryLogging::Instance'::`2'::wrapper, 0, qword_1805EF5B0);
  }
  return Context;
}
