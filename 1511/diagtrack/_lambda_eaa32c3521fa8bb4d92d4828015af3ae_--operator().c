/*
 * XREFs of _lambda_eaa32c3521fa8bb4d92d4828015af3ae_::operator() @ 0x180082C3C
 * Callers:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@details@wil@@QEAA@XZ @ 0x1800BC9CC (--1-$ScopeExitFn@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void lambda_eaa32c3521fa8bb4d92d4828015af3ae_::operator()()
{
  LPCWSTR **v0; // r10
  int v1; // r11d
  LPCWSTR *v2; // rdx
  __int64 v3; // r10
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // r11d
  int v8; // [rsp+30h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v10; // [rsp+60h] [rbp-9h]
  int v11; // [rsp+68h] [rbp-1h]
  int v12; // [rsp+6Ch] [rbp+3h]
  _BYTE v13[16]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v14[16]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v15; // [rsp+90h] [rbp+27h]
  int v16; // [rsp+98h] [rbp+2Fh]
  int v17; // [rsp+9Ch] [rbp+33h]
  __int64 v18; // [rsp+A0h] [rbp+37h]
  int v19; // [rsp+A8h] [rbp+3Fh]
  int v20; // [rsp+ACh] [rbp+43h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v2 = *v0;
      v12 = 0;
      v8 = v1;
      v10 = &v8;
      v11 = v1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *v2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, **(LPCWSTR **)(v3 + 8));
      v5 = *(_QWORD *)(v4 + 24);
      v6 = *(_QWORD *)(v4 + 16);
      v17 = 0;
      v20 = 0;
      v18 = v5;
      v15 = v6;
      v16 = 8;
      v19 = v7;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801296CF, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
