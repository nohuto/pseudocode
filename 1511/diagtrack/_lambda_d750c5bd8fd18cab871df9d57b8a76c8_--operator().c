/*
 * XREFs of _lambda_d750c5bd8fd18cab871df9d57b8a76c8_::operator() @ 0x1800848D0
 * Callers:
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015270 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??1?$ScopeExitFn@V_lambda_d750c5bd8fd18cab871df9d57b8a76c8_@@@details@wil@@QEAA@XZ @ 0x1800B9650 (--1-$ScopeExitFn@V_lambda_d750c5bd8fd18cab871df9d57b8a76c8_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void lambda_d750c5bd8fd18cab871df9d57b8a76c8_::operator()()
{
  LPCWSTR **v0; // r10
  int v1; // r11d
  LPCWSTR *v2; // rdx
  __int64 v3; // r10
  __int64 v4; // r10
  const WCHAR *v5; // rdx
  __int64 v6; // r10
  __int64 v7; // rdx
  int v8; // r11d
  int v9; // [rsp+30h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v11; // [rsp+60h] [rbp-9h]
  int v12; // [rsp+68h] [rbp-1h]
  int v13; // [rsp+6Ch] [rbp+3h]
  _BYTE v14[16]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v16[16]; // [rsp+90h] [rbp+27h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+37h]
  int v18; // [rsp+A8h] [rbp+3Fh]
  int v19; // [rsp+ACh] [rbp+43h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v2 = *v0;
    v13 = 0;
    v9 = 1;
    v11 = &v9;
    v12 = v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *v2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, **(LPCWSTR **)(v3 + 8));
    v5 = *(const WCHAR **)(v4 + 16);
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v5);
    v7 = *(_QWORD *)(v6 + 24);
    v19 = 0;
    v17 = v7;
    v18 = v8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801293C2, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
