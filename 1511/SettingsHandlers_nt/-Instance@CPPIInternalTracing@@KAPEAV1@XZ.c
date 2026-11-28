/*
 * XREFs of ?Instance@CPPIInternalTracing@@KAPEAV1@XZ @ 0x1801732B8
 * Callers:
 *     ?Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z @ 0x180171204 (-Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z.c)
 *     ?InitializationError@CPPIInternalTracing@@SAXPEBDKPEBG10@Z @ 0x180173158 (-InitializationError@CPPIInternalTracing@@SAXPEBDKPEBG10@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??1Completer@?$static_lazy@VCPPIInternalTracing@@@details@wil@@QEAA@XZ @ 0x180170DE4 (--1Completer@-$static_lazy@VCPPIInternalTracing@@@details@wil@@QEAA@XZ.c)
 */

struct CPPIInternalTracing *CPPIInternalTracing::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`CPPIInternalTracing::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CPPIInternalTracing::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CPPIInternalTracing::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CPPIInternalTracing::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_1803A6570;
    v1 = &`CPPIInternalTracing::Instance'::`2'::wrapper;
    qword_1803A6570 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<CPPIInternalTracing>::Completer::~Completer((__int64)&v1);
  }
  return (struct CPPIInternalTracing *)Context;
}
