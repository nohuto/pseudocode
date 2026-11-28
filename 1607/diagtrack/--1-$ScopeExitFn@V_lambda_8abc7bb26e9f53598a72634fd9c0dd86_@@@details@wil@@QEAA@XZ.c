/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@details@wil@@QEAA@XZ @ 0x18007C378
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetRegistryKeyBinary_::_1_::dtor$0 @ 0x180059E78 (_Microsoft--Diagnostics--Utils--GetRegistryKeyBinary_--_1_--dtor$0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_8abc7bb26e9f53598a72634fd9c0dd86_>::~ScopeExitFn<_lambda_8abc7bb26e9f53598a72634fd9c0dd86_>(
        int **a1)
{
  TLG_STATUS result; // eax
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
  int v12; // [rsp+30h] [rbp-69h] BYREF
  int v13; // [rsp+34h] [rbp-65h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  int *v15; // [rsp+60h] [rbp-39h]
  int v16; // [rsp+68h] [rbp-31h]
  int v17; // [rsp+6Ch] [rbp-2Dh]
  int *v18; // [rsp+70h] [rbp-29h]
  int v19; // [rsp+78h] [rbp-21h]
  int v20; // [rsp+7Ch] [rbp-1Dh]
  _BYTE v21[16]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v22[16]; // [rsp+90h] [rbp-9h] BYREF
  _DWORD *v23; // [rsp+A0h] [rbp+7h]
  int v24; // [rsp+A8h] [rbp+Fh]
  int v25; // [rsp+ACh] [rbp+13h]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  _DWORD v27[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+C0h] [rbp+27h]
  int v29; // [rsp+C8h] [rbp+2Fh]
  int v30; // [rsp+CCh] [rbp+33h]
  __int64 v31; // [rsp+D0h] [rbp+37h]
  int v32; // [rsp+D8h] [rbp+3Fh]
  int v33; // [rsp+DCh] [rbp+43h]

  if ( *((_BYTE *)a1 + 48) )
  {
    *((_BYTE *)a1 + 48) = 0;
    if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x100000) != 0 )
    {
      result = qword_1801CD868 & 0x100000;
      if ( (qword_1801CD868 & 0x100000) == qword_1801CD868 )
      {
        v2 = (LPCWSTR *)a1[1];
        v3 = **a1;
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
        v6 = *(unsigned __int16 ***)(v5 + 24);
        v7 = **v6;
        v8 = **(_QWORD **)(v5 + 40);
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
        v31 = *(_QWORD *)(v5 + 32);
        v29 = 4;
        v32 = 4;
        return TlgWrite(
                 (TraceLoggingHProvider)&hProvider,
                 &unk_18016A395,
                 v10,
                 v11,
                 0xAu,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
