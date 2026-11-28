/*
 * XREFs of ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x180508BEC
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x180507E84 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x1805082E4 (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct SoftLandingTelemetry *SoftLandingTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`SoftLandingTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SoftLandingTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SoftLandingTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180787F98;
    v1 = &`SoftLandingTelemetry::Instance'::`2'::wrapper;
    qword_180787F98 = (__int64)&SoftLandingTelemetry::`vftable';
    wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct SoftLandingTelemetry *)Context;
}
