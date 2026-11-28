/*
 * XREFs of wil::details::ScopeExitFn__lambda_7b78a1c01d1b01c3996188504588e1de___::_ScopeExitFn__lambda_7b78a1c01d1b01c3996188504588e1de___ @ 0x1800C9284
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetBinary_::_1_::dtor$0 @ 0x180092F72 (_Microsoft--Diagnostics--Utils--Registry--GetBinary_--_1_--dtor$0.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_7b78a1c01d1b01c3996188504588e1de___::_ScopeExitFn__lambda_7b78a1c01d1b01c3996188504588e1de___(
        __int64 a1)
{
  int **v1; // r11
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r11
  __int64 v5; // r11
  unsigned __int16 **v6; // r10
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v12; // [rsp+30h] [rbp-79h] BYREF
  int v13; // [rsp+34h] [rbp-75h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-69h] BYREF
  int *v15; // [rsp+60h] [rbp-49h]
  int v16; // [rsp+68h] [rbp-41h]
  int v17; // [rsp+6Ch] [rbp-3Dh]
  int *v18; // [rsp+70h] [rbp-39h]
  int v19; // [rsp+78h] [rbp-31h]
  int v20; // [rsp+7Ch] [rbp-2Dh]
  _BYTE v21[16]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v22[16]; // [rsp+90h] [rbp-19h] BYREF
  _DWORD *v23; // [rsp+A0h] [rbp-9h]
  int v24; // [rsp+A8h] [rbp-1h]
  int v25; // [rsp+ACh] [rbp+3h]
  __int64 v26; // [rsp+B0h] [rbp+7h]
  _DWORD v27[2]; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+C0h] [rbp+17h]
  int v29; // [rsp+C8h] [rbp+1Fh]
  int v30; // [rsp+CCh] [rbp+23h]
  __int64 v31; // [rsp+D0h] [rbp+27h]
  int v32; // [rsp+D8h] [rbp+2Fh]
  int v33; // [rsp+DCh] [rbp+33h]

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v2 = (LPCWSTR *)v1[1];
        v3 = **v1;
        v17 = 0;
        v20 = 0;
        v15 = &v12;
        v12 = v3;
        v18 = &v13;
        v16 = 4;
        v13 = 3;
        v19 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, *v2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, **(LPCWSTR **)(v4 + 16));
        v6 = *(unsigned __int16 ***)(v5 + 32);
        v7 = **v6;
        v8 = **(_QWORD **)(v5 + 24);
        v25 = 0;
        v27[1] = 0;
        v23 = v27;
        v24 = 2;
        v26 = v8;
        v27[0] = v7;
        v9 = (__int64)*v6;
        v30 = 0;
        v33 = 0;
        v28 = v9;
        v31 = *(_QWORD *)(v5 + 40);
        v29 = 4;
        v32 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7C74, v10, v11, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
