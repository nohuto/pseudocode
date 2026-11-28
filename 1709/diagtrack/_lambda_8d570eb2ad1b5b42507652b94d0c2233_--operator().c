/*
 * XREFs of _lambda_8d570eb2ad1b5b42507652b94d0c2233_::operator() @ 0x180057A20
 * Callers:
 *     wil::details::ScopeExitFn__lambda_8d570eb2ad1b5b42507652b94d0c2233___::_ScopeExitFn__lambda_8d570eb2ad1b5b42507652b94d0c2233___ @ 0x1800575A4 (wil--details--ScopeExitFn__lambda_8d570eb2ad1b5b42507652b94d0c2233___--_ScopeExitFn__lambda_8d57.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800581B8 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV-$ba.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_8d570eb2ad1b5b42507652b94d0c2233_::operator()(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rcx
  _WORD *v4; // rax
  unsigned __int64 v5; // r8
  const WCHAR *v6; // rdx
  __int64 v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v11; // [rsp+38h] [rbp-59h] BYREF
  int v12; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v13; // [rsp+40h] [rbp-51h]
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-29h] BYREF
  int *v16; // [rsp+88h] [rbp-9h]
  __int64 v17; // [rsp+90h] [rbp-1h]
  __int64 v18; // [rsp+98h] [rbp+7h]
  __int64 v19; // [rsp+A0h] [rbp+Fh]
  _BYTE v20[16]; // [rsp+A8h] [rbp+17h] BYREF
  int *v21; // [rsp+B8h] [rbp+27h]
  __int64 v22; // [rsp+C0h] [rbp+2Fh]
  __int64 v23; // [rsp+C8h] [rbp+37h]
  __int64 v24; // [rsp+D0h] [rbp+3Fh]

  v13 = -2LL;
  v2 = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    LOBYTE(v2) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x1020uLL);
    if ( (_BYTE)v2 )
    {
      std::wstring::wstring((char *)pwsz, L"<utc>");
      v3 = **(_QWORD **)(a1 + 8);
      if ( v3 )
      {
        v4 = (_WORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
        v5 = -1LL;
        do
          ++v5;
        while ( v4[v5] );
        std::wstring::assign((char *)pwsz, v4, v5);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1020uLL) )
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
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEF06, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      LOBYTE(v2) = std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
  }
  return (char)v2;
}
