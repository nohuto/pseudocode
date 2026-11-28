/*
 * XREFs of ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x18024207C
 * Callers:
 *     ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x180241944 (--$LanguageProfileChanged@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Lan.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18003FCAC (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x180241A20 (--1Completer@-$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z @ 0x180242300 (-get@-$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z.c)
 */

char __fastcall LanguageTraceLoggingTelemetry::LanguageProfileChanged_(__int64 a1, _QWORD *a2, BOOL a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rbx
  const WCHAR *v8; // rax
  BOOL fPending; // [rsp+38h] [rbp-29h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-21h] BYREF
  _RTL_RUN_ONCE *v12; // [rsp+48h] [rbp-19h] BYREF
  int v13; // [rsp+50h] [rbp-11h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v15[16]; // [rsp+78h] [rbp+17h] BYREF
  BOOL *p_fPending; // [rsp+88h] [rbp+27h]
  int v17; // [rsp+90h] [rbp+2Fh]
  int v18; // [rsp+94h] [rbp+33h]

  InitOnceBeginInitialize(&`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12 = &`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180410598;
    qword_180410598 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_c7f1c20be8d9814bb1f92624fb7ae23d_::_lambda_invoker_cdecl_);
    v13 = 0;
    wil::details::static_lazy<LanguageTraceLoggingTelemetry>::Completer::~Completer((__int64)&v12);
  }
  LOBYTE(v5) = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context);
  if ( (_BYTE)v5 )
  {
    v5 = wil::details::static_lazy<LanguageTraceLogging>::get(
           v6,
           lambda_a2df18e88efd53645ce23e52984a2bdd_::_lambda_invoker_cdecl_);
    v7 = *(const struct _TlgProvider_t **)(v5 + 8);
    if ( *(_DWORD *)v7 > 5u )
    {
      LOBYTE(v5) = TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 8), 0x200000000000uLL);
      if ( (_BYTE)v5 )
      {
        v8 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v8);
        v18 = 0;
        p_fPending = &fPending;
        fPending = a3;
        v17 = 4;
        LOBYTE(v5) = TlgWrite(v7, &unk_180332192, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return v5;
}
