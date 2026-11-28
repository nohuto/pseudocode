/*
 * XREFs of ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x18006864C
 * Callers:
 *     _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18008696C (_lambda_7db5fce07bf941abd8aba27638a58f01_--operator().c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180053B80 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006E700 (atexit.c)
 *     ??1Completer@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18007423C (--1Completer@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 */

const struct _TlgProvider_t *StateManagerTelemetry::Provider(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v1 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180233BC0;
    qword_180233BC0 = (__int64)&StateManagerTelemetry::`vftable';
    qword_180233BD8 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v1);
  }
  return (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
}
