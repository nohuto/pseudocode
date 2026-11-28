/*
 * XREFs of wil::details::ScopeExitFn__lambda_13071b7f1fd7cfae41d3edf11380cd5d___::_ScopeExitFn__lambda_13071b7f1fd7cfae41d3edf11380cd5d___ @ 0x1800C8B64
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetString_::_1_::dtor$1 @ 0x18008B740 (_Microsoft--Diagnostics--Utils--Registry--SetString_--_1_--dtor$1.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_13071b7f1fd7cfae41d3edf11380cd5d___::_ScopeExitFn__lambda_13071b7f1fd7cfae41d3edf11380cd5d___(
        __int64 a1)
{
  int **v1; // r10
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r10
  const WCHAR *v6; // rdx
  __int64 v7; // r10
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+30h] [rbp-59h] BYREF
  int v11; // [rsp+34h] [rbp-55h] BYREF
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

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v2 = (LPCWSTR *)v1[1];
        v3 = **v1;
        v13 = &v10;
        v10 = v3;
        v15 = &v11;
        v14 = 4LL;
        v11 = 1;
        v16 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, *v2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, **(LPCWSTR **)(v4 + 16));
        v6 = *(const WCHAR **)(v5 + 24);
        if ( *((_QWORD *)v6 + 3) >= 8uLL )
          v6 = *(const WCHAR **)v6;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v6);
        v20 = *(_QWORD *)(v7 + 32);
        v21 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7A26, v8, v9, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
