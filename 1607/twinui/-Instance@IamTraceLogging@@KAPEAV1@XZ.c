/*
 * XREFs of ?Instance@IamTraceLogging@@KAPEAV1@XZ @ 0x18028F828
 * Callers:
 *     _lambda_bb299bb733d931796faa9380238be063_::operator() @ 0x18028D920 (_lambda_bb299bb733d931796faa9380238be063_--operator().c)
 * Callees:
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ?Create@CAppManagerTelemetry@@IEAAXXZ @ 0x1802AAC7C (-Create@CAppManagerTelemetry@@IEAAXXZ.c)
 */

struct IamTraceLogging *IamTraceLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`IamTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `IamTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`IamTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`IamTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180787DB8;
    qword_180787DB8[0] = &IamTraceLogging::`vftable';
    CAppManagerTelemetry::Create((CAppManagerTelemetry *)qword_180787DB8);
    InitOnceComplete(&`IamTraceLogging::Instance'::`2'::wrapper, 0, qword_180787DB8);
  }
  return (struct IamTraceLogging *)Context;
}
