/*
 * XREFs of ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x1801FF540
 * Callers:
 *     ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x1801FEDE4 (--$LanguageProfileChanged@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Lan.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18001CF28 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1801FEEC0 (--1Completer@-$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z @ 0x1801FF7D0 (-get@-$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z.c)
 */

char __fastcall LanguageTraceLoggingTelemetry::LanguageProfileChanged_(__int64 a1, _QWORD *a2, BOOL a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rbx
  const WCHAR *v8; // rax
  BOOL fPending; // [rsp+38h] [rbp-19h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-11h] BYREF
  _RTL_RUN_ONCE *v12; // [rsp+48h] [rbp-9h] BYREF
  int v13; // [rsp+50h] [rbp-1h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v15[16]; // [rsp+78h] [rbp+27h] BYREF
  BOOL *p_fPending; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+94h] [rbp+43h]

  InitOnceBeginInitialize(&`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12 = &`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1803C42C0;
    qword_1803C42C0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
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
        LOBYTE(v5) = TlgWrite(v7, &unk_1803014B4, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return v5;
}
