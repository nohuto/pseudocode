/*
 * XREFs of _lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_::operator() @ 0x18007FC00
 * Callers:
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??1?$ScopeExitFn@V_lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_@@@details@wil@@QEAA@XZ @ 0x1800B7334 (--1-$ScopeExitFn@V_lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void lambda_fb9473b186f5d313df8d6e1c4c2c0fa5_::operator()()
{
  __int64 *v0; // r10
  int v1; // r11d
  LPCWSTR *v2; // rdx
  __int64 v3; // rax
  __int64 v4; // r10
  __int64 v5; // r10
  const WCHAR *v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rdx
  int v9; // r11d
  _BYTE pData[32]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v11; // [rsp+50h] [rbp-68h]
  int v12; // [rsp+58h] [rbp-60h]
  int v13; // [rsp+5Ch] [rbp-5Ch]
  _BYTE v14[16]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v17; // [rsp+90h] [rbp-28h]
  int v18; // [rsp+98h] [rbp-20h]
  int v19; // [rsp+9Ch] [rbp-1Ch]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v2 = (LPCWSTR *)v0[1];
    v3 = *v0;
    v13 = 0;
    v11 = v3;
    v12 = v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *v2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, **(LPCWSTR **)(v4 + 16));
    v6 = *(const WCHAR **)(v5 + 24);
    if ( *((_QWORD *)v6 + 3) >= 8uLL )
      v6 = *(const WCHAR **)v6;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v6);
    v8 = *(_QWORD *)(v7 + 32);
    v19 = 0;
    v17 = v8;
    v18 = v9;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129288, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
