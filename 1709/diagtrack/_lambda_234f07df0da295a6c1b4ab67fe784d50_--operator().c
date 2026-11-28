/*
 * XREFs of _lambda_234f07df0da295a6c1b4ab67fe784d50_::operator() @ 0x18005D458
 * Callers:
 *     wil::details::ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___::_ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___ @ 0x18005D3C8 (wil--details--ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___--_ScopeExitFn__lambda_234f.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x18005DE14 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()()
{
  int **v0; // r11
  LPCWSTR *v1; // rdx
  int v2; // ecx
  __int64 v3; // r11
  __int64 v4; // r11
  unsigned __int16 *v5; // r10
  __int64 v6; // rcx
  int v7; // edx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+30h] [rbp-69h] BYREF
  int v11; // [rsp+34h] [rbp-65h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  int *v13; // [rsp+60h] [rbp-39h]
  int v14; // [rsp+68h] [rbp-31h]
  int v15; // [rsp+6Ch] [rbp-2Dh]
  int *v16; // [rsp+70h] [rbp-29h]
  int v17; // [rsp+78h] [rbp-21h]
  int v18; // [rsp+7Ch] [rbp-1Dh]
  _BYTE v19[16]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v20[16]; // [rsp+90h] [rbp-9h] BYREF
  _DWORD *v21; // [rsp+A0h] [rbp+7h]
  int v22; // [rsp+A8h] [rbp+Fh]
  int v23; // [rsp+ACh] [rbp+13h]
  __int64 v24; // [rsp+B0h] [rbp+17h]
  _DWORD v25[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  unsigned __int16 *v26; // [rsp+C0h] [rbp+27h]
  int v27; // [rsp+C8h] [rbp+2Fh]
  int v28; // [rsp+CCh] [rbp+33h]
  __int64 v29; // [rsp+D0h] [rbp+37h]
  int v30; // [rsp+D8h] [rbp+3Fh]
  int v31; // [rsp+DCh] [rbp+43h]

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
      v11 = 3;
      v17 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, *v1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, **(LPCWSTR **)(v3 + 16));
      v5 = *(unsigned __int16 **)(v4 + 32);
      v6 = **(_QWORD **)(v4 + 24);
      v7 = *v5;
      v23 = 0;
      v25[1] = 0;
      v28 = 0;
      v31 = 0;
      v21 = v25;
      v29 = *(_QWORD *)(v4 + 40);
      v22 = 2;
      v24 = v6;
      v25[0] = v7;
      v26 = v5;
      v27 = 4;
      v30 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEFEC, v8, v9, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
