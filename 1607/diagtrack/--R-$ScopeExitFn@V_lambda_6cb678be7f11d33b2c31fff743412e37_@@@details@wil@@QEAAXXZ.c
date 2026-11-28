/*
 * XREFs of ??R?$ScopeExitFn@V_lambda_6cb678be7f11d33b2c31fff743412e37_@@@details@wil@@QEAAXXZ @ 0x1800157B8
 * Callers:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_6cb678be7f11d33b2c31fff743412e37_@@@details@wil@@QEAA@XZ @ 0x18007C36C (--1-$ScopeExitFn@V_lambda_6cb678be7f11d33b2c31fff743412e37_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_6cb678be7f11d33b2c31fff743412e37_>::operator()(int **a1)
{
  TLG_STATUS result; // eax
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r10
  __int64 v6; // rax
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
  __int64 v18; // [rsp+A0h] [rbp+27h]
  __int64 v19; // [rsp+A8h] [rbp+2Fh]
  __int64 v20; // [rsp+B0h] [rbp+37h]
  __int64 v21; // [rsp+B8h] [rbp+3Fh]

  if ( *((_BYTE *)a1 + 40) )
  {
    *((_BYTE *)a1 + 40) = 0;
    if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x100000) != 0 )
    {
      result = qword_1801CD868 & 0x100000;
      if ( (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v2 = (LPCWSTR *)a1[1];
        v3 = **a1;
        v12 = &v9;
        v9 = v3;
        v14 = &v10;
        v13 = 4LL;
        v10 = 4;
        v15 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *v2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, **(LPCWSTR **)(v4 + 16));
        v6 = *(_QWORD *)(v5 + 32);
        v18 = *(_QWORD *)(v5 + 24);
        v19 = 8LL;
        v20 = v6;
        v21 = 4LL;
        return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A33D, v7, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
