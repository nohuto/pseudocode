/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_3d5f45fa257f376198aa858f41f0a588_@@@details@wil@@QEAA@XZ @ 0x18007BFE0
 * Callers:
 *     _Microsoft::Diagnostics::Utils::SetRegistryKeyString_::_1_::dtor$1 @ 0x180055F75 (_Microsoft--Diagnostics--Utils--SetRegistryKeyString_--_1_--dtor$1.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_3d5f45fa257f376198aa858f41f0a588_>::~ScopeExitFn<_lambda_3d5f45fa257f376198aa858f41f0a588_>(
        int **a1)
{
  TLG_STATUS result; // eax
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r10
  const WCHAR *v6; // rdx
  __int64 v7; // r10
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  int *v13; // [rsp+60h] [rbp-19h]
  __int64 v14; // [rsp+68h] [rbp-11h]
  int *v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  _BYTE v17[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+37h]
  __int64 v21; // [rsp+B8h] [rbp+3Fh]

  if ( *((_BYTE *)a1 + 40) )
  {
    *((_BYTE *)a1 + 40) = 0;
    if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x100000) != 0 )
    {
      result = qword_1801CD868 & 0x100000;
      if ( (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v2 = (LPCWSTR *)a1[1];
        v3 = **a1;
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
        return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A28D, v8, v9, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
