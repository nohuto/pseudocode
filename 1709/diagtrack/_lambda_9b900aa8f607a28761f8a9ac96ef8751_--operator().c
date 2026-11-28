/*
 * XREFs of _lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator() @ 0x18004641C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___::_ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___ @ 0x180045EC0 (wil--details--ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___--_ScopeExitFn__lambda_9b90.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180049470 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()()
{
  int **v0; // r10
  LPCWSTR *v1; // rdx
  int v2; // ecx
  __int64 v3; // r10
  __int64 v4; // r10
  const WCHAR *v5; // rdx
  __int64 v6; // r10
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // [rsp+30h] [rbp-49h] BYREF
  int v10; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  int *v12; // [rsp+60h] [rbp-19h]
  __int64 v13; // [rsp+68h] [rbp-11h]
  int *v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  _BYTE v16[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v18[16]; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+37h]
  __int64 v20; // [rsp+B8h] [rbp+3Fh]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
  {
    v1 = (LPCWSTR *)v0[1];
    v2 = **v0;
    v12 = &v9;
    v9 = v2;
    v14 = &v10;
    v13 = 4LL;
    v10 = 1;
    v15 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *v1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, **(LPCWSTR **)(v3 + 16));
    v5 = *(const WCHAR **)(v4 + 24);
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v5);
    v19 = *(_QWORD *)(v6 + 32);
    v20 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE2A9, v7, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
