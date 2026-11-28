/*
 * XREFs of _lambda_488404fed5528cc2e17507aca0b17c34_::operator() @ 0x180030CD4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___::_ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___ @ 0x180030A6C (wil--details--ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___--_ScopeExitFn__lambda_4884.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_488404fed5528cc2e17507aca0b17c34_::operator()()
{
  int **v0; // r10
  LPCWSTR *v1; // rdx
  int v2; // ecx
  int *v3; // rax
  __int64 v4; // r10
  __int64 v5; // r10
  const WCHAR *v6; // rdx
  __int64 v7; // r10
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+30h] [rbp-49h] BYREF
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
    v1 = (LPCWSTR *)v0[2];
    v2 = **v0;
    v12 = &v10;
    v3 = v0[1];
    v10 = v2;
    v14 = v3;
    v13 = 4LL;
    v15 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *v1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, **(LPCWSTR **)(v4 + 24));
    v6 = *(const WCHAR **)(v5 + 32);
    if ( *((_QWORD *)v6 + 3) >= 8uLL )
      v6 = *(const WCHAR **)v6;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v6);
    v19 = *(_QWORD *)(v7 + 40);
    v20 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD1B4, v8, v9, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
