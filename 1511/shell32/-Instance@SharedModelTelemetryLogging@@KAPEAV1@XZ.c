/*
 * XREFs of ?Instance@SharedModelTelemetryLogging@@KAPEAV1@XZ @ 0x1805B9178
 * Callers:
 *     ??1Completer@?$static_lazy@VSharedModelTelemetry@@@details@wil@@QEAA@XZ @ 0x1805B72A0 (--1Completer@-$static_lazy@VSharedModelTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

struct SharedModelTelemetryLogging *SharedModelTelemetryLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SharedModelTelemetryLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SharedModelTelemetryLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SharedModelTelemetryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SharedModelTelemetryLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18070D800;
    qword_18070D800[0] = &DefaultAssocLogging::`vftable';
    qword_18070D818 = (__int64)&`SharedModelTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18070D800,
      (const struct _TlgProvider_t *const)&`SharedModelTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`SharedModelTelemetryLogging::Instance'::`2'::wrapper, 0, qword_18070D800);
  }
  return (struct SharedModelTelemetryLogging *)Context;
}
