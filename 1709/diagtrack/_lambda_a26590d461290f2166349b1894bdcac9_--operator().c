/*
 * XREFs of _lambda_a26590d461290f2166349b1894bdcac9_::operator() @ 0x180034D28
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___::_ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___ @ 0x180034C4C (wil--details--ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___--_ScopeExitFn__lambda_a265.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800350A0 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_a26590d461290f2166349b1894bdcac9_::operator()()
{
  int **v0; // r11
  LPCWSTR *v1; // rdx
  int v2; // ecx
  __int64 v3; // r11
  __int64 v4; // r11
  unsigned __int16 **v5; // r10
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // [rsp+30h] [rbp-69h] BYREF
  int v12; // [rsp+34h] [rbp-65h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  int *v14; // [rsp+60h] [rbp-39h]
  int v15; // [rsp+68h] [rbp-31h]
  int v16; // [rsp+6Ch] [rbp-2Dh]
  int *v17; // [rsp+70h] [rbp-29h]
  int v18; // [rsp+78h] [rbp-21h]
  int v19; // [rsp+7Ch] [rbp-1Dh]
  _BYTE v20[16]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-9h] BYREF
  _DWORD *v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A8h] [rbp+Fh]
  int v24; // [rsp+ACh] [rbp+13h]
  __int64 v25; // [rsp+B0h] [rbp+17h]
  _DWORD v26[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+C0h] [rbp+27h]
  int v28; // [rsp+C8h] [rbp+2Fh]
  int v29; // [rsp+CCh] [rbp+33h]
  __int64 v30; // [rsp+D0h] [rbp+37h]
  int v31; // [rsp+D8h] [rbp+3Fh]
  int v32; // [rsp+DCh] [rbp+43h]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v1 = (LPCWSTR *)v0[1];
      v2 = **v0;
      v16 = 0;
      v19 = 0;
      v14 = &v11;
      v11 = v2;
      v17 = &v12;
      v15 = 4;
      v12 = 3;
      v18 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, *v1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, **(LPCWSTR **)(v3 + 16));
      v5 = *(unsigned __int16 ***)(v4 + 32);
      v6 = **v5;
      v7 = **(_QWORD **)(v4 + 24);
      v24 = 0;
      v26[1] = 0;
      v22 = v26;
      v23 = 2;
      v25 = v7;
      v26[0] = v6;
      v8 = (__int64)*v5;
      v29 = 0;
      v32 = 0;
      v27 = v8;
      v30 = *(_QWORD *)(v4 + 40);
      v28 = 4;
      v31 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD61C, v9, v10, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
