/*
 * XREFs of _lambda_5ce80f4a371b6effb8af265027045201_::operator() @ 0x180030F14
 * Callers:
 *     wil::details::ScopeExitFn__lambda_5ce80f4a371b6effb8af265027045201___::_ScopeExitFn__lambda_5ce80f4a371b6effb8af265027045201___ @ 0x180030A84 (wil--details--ScopeExitFn__lambda_5ce80f4a371b6effb8af265027045201___--_ScopeExitFn__lambda_5ce8.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_5ce80f4a371b6effb8af265027045201_::operator()()
{
  int **v0; // r10
  LPCWSTR *v1; // rdx
  int *v2; // rax
  int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // r11d
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  int *v14; // [rsp+60h] [rbp-19h]
  int v15; // [rsp+68h] [rbp-11h]
  int v16; // [rsp+6Ch] [rbp-Dh]
  int *v17; // [rsp+70h] [rbp-9h]
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  _BYTE v20[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+27h]
  int v23; // [rsp+A8h] [rbp+2Fh]
  int v24; // [rsp+ACh] [rbp+33h]
  __int64 v25; // [rsp+B0h] [rbp+37h]
  int v26; // [rsp+B8h] [rbp+3Fh]
  int v27; // [rsp+BCh] [rbp+43h]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v16 = 0;
      v1 = (LPCWSTR *)v0[1];
      v14 = &v11;
      v2 = *v0;
      v11 = 4;
      v15 = 4;
      v3 = *v2;
      v19 = 0;
      v12 = v3;
      v17 = &v12;
      v18 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, *v1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, **(LPCWSTR **)(v4 + 16));
      v6 = *(_QWORD *)(v5 + 32);
      v7 = *(_QWORD *)(v5 + 24);
      v24 = 0;
      v27 = 0;
      v25 = v6;
      v22 = v7;
      v23 = v8;
      v26 = v8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD0A9, v9, v10, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
