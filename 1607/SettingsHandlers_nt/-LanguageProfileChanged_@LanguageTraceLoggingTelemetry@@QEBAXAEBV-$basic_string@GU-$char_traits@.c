/*
 * XREFs of ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x18029EB80
 * Callers:
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x18029E428 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18003F810 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@LanguageTraceLogging@@KAPEAV1@XZ @ 0x18029E93C (-Instance@LanguageTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ @ 0x18029E9D4 (-Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ.c)
 */

char __fastcall LanguageTraceLoggingTelemetry::LanguageProfileChanged_(__int64 a1, _QWORD *a2, int a3)
{
  wil::TraceLoggingProvider *v5; // rax
  struct LanguageTraceLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rbx
  const WCHAR *v8; // rax
  int v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v5 = LanguageTraceLoggingTelemetry::Instance();
  LOBYTE(v6) = wil::TraceLoggingProvider::IsEnabled_(v5);
  if ( (_BYTE)v6 )
  {
    v6 = LanguageTraceLogging::Instance();
    v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
    if ( *(_DWORD *)v7 > 5u )
    {
      LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL);
      if ( (_BYTE)v6 )
      {
        v8 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v8);
        v15 = 0;
        v13 = &v10;
        v10 = a3;
        v14 = 4;
        LOBYTE(v6) = TlgWrite(v7, &unk_1803844DB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (char)v6;
}
