/*
 * XREFs of wil::details::ScopeExitFn__lambda_23457023a64287b4534fe573ece3ef55___::_ScopeExitFn__lambda_23457023a64287b4534fe573ece3ef55___ @ 0x1800C8C6C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetString_::_1_::dtor$0 @ 0x18008984C (_Microsoft--Diagnostics--Utils--Registry--GetString_--_1_--dtor$0.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_23457023a64287b4534fe573ece3ef55___::_ScopeExitFn__lambda_23457023a64287b4534fe573ece3ef55___(
        __int64 a1)
{
  int **v1; // r10
  LPCWSTR *v2; // rdx
  int v3; // ecx
  int *v4; // rax
  __int64 v5; // r10
  __int64 v6; // r10
  const WCHAR *v7; // rdx
  __int64 v8; // r10
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // [rsp+30h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  int *v13; // [rsp+60h] [rbp-29h]
  __int64 v14; // [rsp+68h] [rbp-21h]
  int *v15; // [rsp+70h] [rbp-19h]
  __int64 v16; // [rsp+78h] [rbp-11h]
  _BYTE v17[16]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+27h]
  __int64 v21; // [rsp+B8h] [rbp+2Fh]

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v2 = (LPCWSTR *)v1[2];
        v3 = **v1;
        v13 = &v11;
        v4 = v1[1];
        v11 = v3;
        v15 = v4;
        v14 = 4LL;
        v16 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, *v2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, **(LPCWSTR **)(v5 + 24));
        v7 = *(const WCHAR **)(v6 + 32);
        if ( *((_QWORD *)v7 + 3) >= 8uLL )
          v7 = *(const WCHAR **)v7;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v7);
        v20 = *(_QWORD *)(v8 + 40);
        v21 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6DBC, v9, v10, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
