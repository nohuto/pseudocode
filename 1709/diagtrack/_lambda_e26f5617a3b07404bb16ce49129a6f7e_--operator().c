/*
 * XREFs of _lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator() @ 0x1800467C0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___::_ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___ @ 0x180045ED8 (wil--details--ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___--_ScopeExitFn__lambda_e26f.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator()()
{
  int **v0; // r10
  LPCWSTR *v1; // rdx
  int v2; // ecx
  __int64 v3; // r10
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rax
  int v7; // r11d
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  int *v13; // [rsp+60h] [rbp-19h]
  int v14; // [rsp+68h] [rbp-11h]
  int v15; // [rsp+6Ch] [rbp-Dh]
  int *v16; // [rsp+70h] [rbp-9h]
  int v17; // [rsp+78h] [rbp-1h]
  int v18; // [rsp+7Ch] [rbp+3h]
  _BYTE v19[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v20[16]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+27h]
  int v22; // [rsp+A8h] [rbp+2Fh]
  int v23; // [rsp+ACh] [rbp+33h]
  __int64 v24; // [rsp+B0h] [rbp+37h]
  int v25; // [rsp+B8h] [rbp+3Fh]
  int v26; // [rsp+BCh] [rbp+43h]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v1 = (LPCWSTR *)v0[1];
      v2 = **v0;
      v15 = 0;
      v18 = 0;
      v13 = &v10;
      v10 = v2;
      v16 = &v11;
      v14 = 4;
      v11 = 4;
      v17 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, *v1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, **(LPCWSTR **)(v3 + 16));
      v5 = *(_QWORD *)(v4 + 24);
      v23 = 0;
      v6 = *(_QWORD *)(v4 + 32);
      v26 = 0;
      v21 = v5;
      v22 = v7 + 4;
      v24 = v6;
      v25 = v7;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE301, v8, v9, v7 + 4, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
