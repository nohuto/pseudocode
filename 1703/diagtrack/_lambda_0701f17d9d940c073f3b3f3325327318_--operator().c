/*
 * XREFs of _lambda_0701f17d9d940c073f3b3f3325327318_::operator() @ 0x180019554
 * Callers:
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResult@23@AEAPEAVCTenant@23@@Z @ 0x180022C40 (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     wil::details::ScopeExitFn__lambda_0701f17d9d940c073f3b3f3325327318___::_ScopeExitFn__lambda_0701f17d9d940c073f3b3f3325327318___ @ 0x1800CB918 (wil--details--ScopeExitFn__lambda_0701f17d9d940c073f3b3f3325327318___--_ScopeExitFn__lambda_0701.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_0701f17d9d940c073f3b3f3325327318_::operator()(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rcx
  _WORD *v4; // rax
  __int64 v5; // r8
  const WCHAR *v6; // rdx
  __int64 v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v11; // [rsp+38h] [rbp-69h] BYREF
  int v12; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 v13; // [rsp+40h] [rbp-61h]
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-39h] BYREF
  int *v16; // [rsp+88h] [rbp-19h]
  __int64 v17; // [rsp+90h] [rbp-11h]
  __int64 v18; // [rsp+98h] [rbp-9h]
  __int64 v19; // [rsp+A0h] [rbp-1h]
  _BYTE v20[16]; // [rsp+A8h] [rbp+7h] BYREF
  int *v21; // [rsp+B8h] [rbp+17h]
  __int64 v22; // [rsp+C0h] [rbp+1Fh]
  __int64 v23; // [rsp+C8h] [rbp+27h]
  __int64 v24; // [rsp+D0h] [rbp+2Fh]

  v13 = -2LL;
  v2 = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    LOBYTE(v2) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x1000000uLL);
    if ( (_BYTE)v2 )
    {
      std::wstring::wstring(pwsz, L"<utc>");
      v3 = **(_QWORD **)(a1 + 8);
      if ( v3 )
      {
        v4 = (_WORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
        v5 = -1LL;
        do
          ++v5;
        while ( v4[v5] );
        std::wstring::assign(pwsz, v4);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v11 = **(char **)(a1 + 16);
        v16 = &v11;
        v17 = 4LL;
        v18 = *(_QWORD *)(a1 + 24);
        v19 = 1LL;
        v6 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v6 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v6);
        v7 = *(_QWORD *)(a1 + 32);
        v12 = *(unsigned __int8 *)(v7 + 104);
        v21 = &v12;
        v22 = 4LL;
        v23 = v7 + 92;
        v24 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7CD7, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LOBYTE(v2) = std::wstring::_Tidy_deallocate_only(pwsz);
    }
  }
  return (char)v2;
}
