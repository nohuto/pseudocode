/*
 * XREFs of ?Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ @ 0x180114B84
 * Callers:
 *     ??$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z @ 0x18010EDF8 (--$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z.c)
 *     ??$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEBD@Z @ 0x18010EF7C (--$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEB.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct ImeSettingsTraceLogging *ImeSettingsTraceLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ImeSettingsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ImeSettingsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ImeSettingsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ImeSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180458018;
    qword_180458018[0] = &ImeSettingsTraceLogging::`vftable';
    qword_180458030 = (__int64)&`ImeSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180458018,
      (const struct _TlgProvider_t *)&`ImeSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`ImeSettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_180458018);
  }
  return (struct ImeSettingsTraceLogging *)Context;
}
