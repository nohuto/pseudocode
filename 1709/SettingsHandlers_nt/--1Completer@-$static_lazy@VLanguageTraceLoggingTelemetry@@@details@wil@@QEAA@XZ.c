/*
 * XREFs of ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1801FEEC0
 * Callers:
 *     ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x1801FEDE4 (--$LanguageProfileChanged@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Lan.c)
 *     ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x1801FF540 (-LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z @ 0x1801FF7D0 (-get@-$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<LanguageTraceLoggingTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(wil::details::static_lazy<LanguageTraceLogging>::get(
                          a1,
                          lambda_a2df18e88efd53645ce23e52984a2bdd_::_lambda_invoker_cdecl_)
                      + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
