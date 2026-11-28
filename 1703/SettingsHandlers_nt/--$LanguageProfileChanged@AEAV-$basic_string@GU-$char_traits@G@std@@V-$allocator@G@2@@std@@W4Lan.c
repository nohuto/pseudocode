/*
 * XREFs of ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x180241944
 * Callers:
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x180241A84 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x180241A20 (--1Completer@-$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x18024207C (-LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV-$basic_string@GU-$char_traits@.c)
 */

char __fastcall LanguageTraceLoggingTelemetry::LanguageProfileChanged<std::wstring &,enum LanguageTraceLoggingTelemetry::LanguageProfileChangeCaller>(
        __int64 a1,
        unsigned int *a2)
{
  char result; // al
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-10h] BYREF
  int v7; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v6 = &`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180410598;
    qword_180410598 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_c7f1c20be8d9814bb1f92624fb7ae23d_::_lambda_invoker_cdecl_);
    v7 = 0;
    wil::details::static_lazy<LanguageTraceLoggingTelemetry>::Completer::~Completer(&v6);
  }
  result = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context);
  if ( result )
  {
    InitOnceBeginInitialize(&`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v6 = &`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180410598;
      qword_180410598 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      atexit(lambda_c7f1c20be8d9814bb1f92624fb7ae23d_::_lambda_invoker_cdecl_);
      v7 = 0;
      wil::details::static_lazy<LanguageTraceLoggingTelemetry>::Completer::~Completer(&v6);
    }
    return LanguageTraceLoggingTelemetry::LanguageProfileChanged_(v5, a1, *a2);
  }
  return result;
}
