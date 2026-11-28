/*
 * XREFs of wil::details::ScopeExitFn__lambda_e71469859caf57131237e2b9c1211281___::_ScopeExitFn__lambda_e71469859caf57131237e2b9c1211281___ @ 0x1800C9154
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetBinary_::_1_::dtor$1 @ 0x18008B79D (_Microsoft--Diagnostics--Utils--Registry--SetBinary_--_1_--dtor$1.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_e71469859caf57131237e2b9c1211281___::_ScopeExitFn__lambda_e71469859caf57131237e2b9c1211281___(
        __int64 a1)
{
  int **v1; // r11
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r11
  __int64 v5; // r11
  unsigned __int16 *v6; // r10
  __int64 v7; // rcx
  int v8; // edx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // [rsp+30h] [rbp-79h] BYREF
  int v12; // [rsp+34h] [rbp-75h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-69h] BYREF
  int *v14; // [rsp+60h] [rbp-49h]
  int v15; // [rsp+68h] [rbp-41h]
  int v16; // [rsp+6Ch] [rbp-3Dh]
  int *v17; // [rsp+70h] [rbp-39h]
  int v18; // [rsp+78h] [rbp-31h]
  int v19; // [rsp+7Ch] [rbp-2Dh]
  _BYTE v20[16]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-19h] BYREF
  _DWORD *v22; // [rsp+A0h] [rbp-9h]
  int v23; // [rsp+A8h] [rbp-1h]
  int v24; // [rsp+ACh] [rbp+3h]
  __int64 v25; // [rsp+B0h] [rbp+7h]
  _DWORD v26[2]; // [rsp+B8h] [rbp+Fh] BYREF
  unsigned __int16 *v27; // [rsp+C0h] [rbp+17h]
  int v28; // [rsp+C8h] [rbp+1Fh]
  int v29; // [rsp+CCh] [rbp+23h]
  __int64 v30; // [rsp+D0h] [rbp+27h]
  int v31; // [rsp+D8h] [rbp+2Fh]
  int v32; // [rsp+DCh] [rbp+33h]

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v2 = (LPCWSTR *)v1[1];
        v3 = **v1;
        v16 = 0;
        v19 = 0;
        v14 = &v11;
        v11 = v3;
        v17 = &v12;
        v15 = 4;
        v12 = 3;
        v18 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, *v2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, **(LPCWSTR **)(v4 + 16));
        v6 = *(unsigned __int16 **)(v5 + 32);
        v7 = **(_QWORD **)(v5 + 24);
        v8 = *v6;
        v24 = 0;
        v26[1] = 0;
        v29 = 0;
        v32 = 0;
        v22 = v26;
        v30 = *(_QWORD *)(v5 + 40);
        v23 = 2;
        v25 = v7;
        v26[0] = v8;
        v27 = v6;
        v28 = 4;
        v31 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C86B3, v9, v10, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
