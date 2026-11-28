/*
 * XREFs of ?Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ @ 0x18029E9D4
 * Callers:
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x18029E428 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x18029EB80 (-LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18029E3C4 (--1Completer@-$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct LanguageTraceLoggingTelemetry *LanguageTraceLoggingTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`LanguageTraceLoggingTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageTraceLoggingTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageTraceLoggingTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180458330;
    v1 = &`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper;
    qword_180458330 = (__int64)&LanguageTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<LanguageTraceLoggingTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct LanguageTraceLoggingTelemetry *)Context;
}
