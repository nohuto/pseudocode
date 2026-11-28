/*
 * XREFs of ?Instance@StoreFrontHelperTelemetry@@KAPEAV1@XZ @ 0x1801A2CD0
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1801A2C90 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct StoreFrontHelperTelemetry *StoreFrontHelperTelemetry::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`StoreFrontHelperTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `StoreFrontHelperTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`StoreFrontHelperTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807877F8;
    qword_1807877F8[0] = &StoreFrontHelperTelemetry::`vftable';
    qword_180787810 = (__int64)&`StoreFrontHelperTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807877F8,
      (const struct _TlgProvider_t *const)&`StoreFrontHelperTelemetry::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 0, qword_1807877F8);
  }
  return (struct StoreFrontHelperTelemetry *)Context;
}
