/*
 * XREFs of ??R?$ScopeExitFn@V_lambda_7a2a9265f97cbc613d7df79a8556b3d1_@@@details@wil@@QEAAXXZ @ 0x18004DDFC
 * Callers:
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_7a2a9265f97cbc613d7df79a8556b3d1_>::operator()(int **a1)
{
  TLG_STATUS result; // eax
  LPCWSTR *v3; // rdx
  int v4; // ecx
  int *v5; // rax
  __int64 v6; // r10
  __int64 v7; // r10
  const WCHAR *v8; // rdx
  __int64 v9; // r10
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v12; // [rsp+30h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  int *v14; // [rsp+60h] [rbp-19h]
  __int64 v15; // [rsp+68h] [rbp-11h]
  int *v16; // [rsp+70h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp-1h]
  _BYTE v18[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v20[16]; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+37h]
  __int64 v22; // [rsp+B8h] [rbp+3Fh]

  if ( *((_BYTE *)a1 + 48) )
  {
    *((_BYTE *)a1 + 48) = 0;
    if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x100000) != 0 )
    {
      result = qword_1801CD868 & 0x100000;
      if ( (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v3 = (LPCWSTR *)a1[2];
        v4 = **a1;
        v14 = &v12;
        v5 = a1[1];
        v12 = v4;
        v16 = v5;
        v15 = 4LL;
        v17 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, *v3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, **(LPCWSTR **)(v6 + 24));
        v8 = *(const WCHAR **)(v7 + 32);
        if ( *((_QWORD *)v8 + 3) >= 8uLL )
          v8 = *(const WCHAR **)v8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v8);
        v21 = *(_QWORD *)(v9 + 40);
        v22 = 4LL;
        return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016939A, v10, v11, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
