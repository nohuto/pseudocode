/*
 * XREFs of ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@XZ @ 0x18035AEDC
 * Callers:
 *     ?ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z @ 0x180359E24 (-ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z @ 0x180359EF8 (-ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z.c)
 *     ?Create@CommonPeopleTelemetry@@IEAAXXZ @ 0x180359FCC (-Create@CommonPeopleTelemetry@@IEAAXXZ.c)
 *     ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ @ 0x18035A39C (-PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<CommonPeopleTelemetryLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`CommonPeopleTelemetryLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1806BE398;
    qword_1806BE398[0] = &CommonPeopleTelemetryLogging::`vftable';
    qword_1806BE3B0 = (__int64)&`CommonPeopleTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1806BE398,
      (const struct _TlgProvider_t *const)&`CommonPeopleTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CommonPeopleTelemetryLogging::Instance'::`2'::wrapper, 0, qword_1806BE398);
  }
  return Context;
}
