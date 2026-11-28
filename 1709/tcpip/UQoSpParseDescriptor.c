/*
 * XREFs of UQoSpParseDescriptor @ 0x1C0160758
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C015FBE0 (UQoSCreatePolicyInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C0160568 (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     EQoSNormalizeCharacteristics @ 0x1C015C78C (EQoSNormalizeCharacteristics.c)
 *     UQoSpCopyIPv4AddressAndPrefix @ 0x1C01606A0 (UQoSpCopyIPv4AddressAndPrefix.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C01606D0 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     UQoSpValidateFilterConditions @ 0x1C0160ACC (UQoSpValidateFilterConditions.c)
 *     UQoSpValidateProfileAttributes @ 0x1C01612B0 (UQoSpValidateProfileAttributes.c)
 */

__int64 __fastcall UQoSpParseDescriptor(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        char *a7,
        __int64 a8)
{
  unsigned __int64 v8; // rdi
  int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned __int16 v13; // r9
  __int16 v14; // ax
  int v15; // eax
  __int16 v16; // ax
  __int16 v17; // r10
  int v18; // ecx
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rsi
  int v22; // ebx
  __int16 v23; // ax
  int v24; // ebx
  __int16 v25; // ax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD v33[2]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v34; // [rsp+38h] [rbp-39h]
  __int64 v35; // [rsp+40h] [rbp-31h]
  _QWORD v36[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v37; // [rsp+58h] [rbp-19h]
  __int16 v38; // [rsp+60h] [rbp-11h]
  __int64 v39; // [rsp+68h] [rbp-9h]
  int v40; // [rsp+70h] [rbp-1h]
  __int64 v41; // [rsp+78h] [rbp+7h]
  __int64 v42; // [rsp+80h] [rbp+Fh]
  __int64 v43; // [rsp+88h] [rbp+17h]

  v8 = a2;
  if ( a2 < 0x50 || *(_DWORD *)a1 != 1 )
    return 3221225485LL;
  v11 = *(_DWORD *)(a1 + 28);
  v12 = *(_QWORD *)(a1 + 16);
  if ( (v11 & 7) == 0 )
    v11 = -1;
  if ( v12 )
  {
    v13 = *(_WORD *)(a1 + 24);
    if ( (v13 & 1) != 0 || !v13 || v12 < 0x50 || v12 >= v8 || (int)v8 - (int)v12 < (unsigned int)v13 )
      return 3221225485LL;
    *(_QWORD *)(a3 + 8) = v12 + a1;
    if ( v12 + a1 )
    {
      v14 = *(_WORD *)(a1 + 24);
      *(_WORD *)a3 = v14;
      *(_WORD *)(a3 + 2) = v14;
    }
    else
    {
      *(_DWORD *)a3 = 0;
    }
  }
  else
  {
    if ( *(_WORD *)(a1 + 24) )
      return 3221225485LL;
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  if ( (int)UQoSpValidateFilterConditions(a1, (unsigned int)v8, v36) < 0
    || (int)UQoSpValidateProfileAttributes(a1, (unsigned int)v8, v33) < 0 )
  {
    return 3221225485LL;
  }
  memset(a7, 0, 0x6CuLL);
  *((_DWORD *)a7 + 1) = v11;
  *((_DWORD *)a7 + 2) = *(_DWORD *)(a1 + 32);
  if ( v41 )
    v15 = *(_DWORD *)(v41 + 16);
  else
    v15 = 0;
  *((_DWORD *)a7 + 3) = v15;
  if ( v42 )
    v16 = *(_WORD *)(v42 + 16);
  else
    v16 = 0;
  *((_WORD *)a7 + 8) = v16;
  if ( v43 )
    *(_OWORD *)(a7 + 20) = *(_OWORD *)(v43 + 16);
  v17 = 2;
  v18 = *((_DWORD *)a7 + 14) | 1;
  v19 = v36[1];
  v20 = *((_DWORD *)a7 + 21) | 1;
  *((_DWORD *)a7 + 9) = 256;
  *((_DWORD *)a7 + 14) = v18;
  *((_DWORD *)a7 + 21) = v20;
  if ( v19 )
  {
    v22 = *(_DWORD *)(v19 + 16);
    *((_WORD *)a7 + 20) = *(_WORD *)(v19 + 20);
    goto LABEL_36;
  }
  v21 = v36[0];
  if ( v36[0] )
  {
    v22 = *(_DWORD *)(v36[0] + 16LL);
    v23 = *(_WORD *)(v36[0] + 20LL);
    if ( v22 )
    {
      *((_WORD *)a7 + 26) = v23;
      *((_WORD *)a7 + 40) = v23;
      if ( v23 == 2 )
      {
        UQoSpCopyIPv4AddressAndPrefix((_DWORD *)(v21 + 24), (_DWORD *)a7 + 13);
        UQoSpCopyIPv4AddressAndPrefix((_DWORD *)(v21 + 48), (_DWORD *)a7 + 20);
      }
      else if ( v23 == 23 )
      {
        UQoSpCopyIPv6AddressAndPrefix(v21 + 24, (__int64)(a7 + 52));
        UQoSpCopyIPv6AddressAndPrefix(v21 + 48, (__int64)(a7 + 80));
        v17 = 2;
      }
      else
      {
        *((_DWORD *)a7 + 14) = v18;
        *((_DWORD *)a7 + 21) = v20;
      }
      *((_WORD *)a7 + 21) = *(_WORD *)(v21 + 44);
      *((_WORD *)a7 + 22) = *(_WORD *)(v21 + 46);
      *((_WORD *)a7 + 23) = *(_WORD *)(v21 + 68);
      *((_WORD *)a7 + 24) = *(_WORD *)(v21 + 70);
LABEL_36:
      if ( v22 )
      {
        v24 = v22 - 1;
        if ( v24 )
        {
          if ( v24 == 1 )
            *((_DWORD *)a7 + 9) = 17;
          else
            *((_DWORD *)a7 + 9) = 256;
        }
        else
        {
          *((_DWORD *)a7 + 9) = 6;
        }
      }
    }
  }
  if ( v39 )
  {
    *a5 = v39 + 16;
    *a6 = v40;
  }
  else
  {
    *a5 = 0LL;
    *a6 = 0;
  }
  if ( v37 )
  {
    *(_QWORD *)(a4 + 8) = v37 + 16;
    v25 = v38;
    *(_WORD *)a4 = v38;
    *(_WORD *)(a4 + 2) = v17 + v25;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
  }
  v26 = v33[1];
  *(_WORD *)a8 = -256;
  *(_BYTE *)(a8 + 2) = -1;
  *(_DWORD *)(a8 + 8) = -1;
  *(_QWORD *)(a8 + 16) = -1LL;
  *(_QWORD *)(a8 + 24) = -1LL;
  *(_QWORD *)(a8 + 32) = -1LL;
  *(_QWORD *)(a8 + 40) = -1LL;
  if ( v26 )
    *(_BYTE *)(a8 + 1) = *(_BYTE *)(v26 + 16);
  if ( v33[0] )
    *(_BYTE *)(a8 + 2) = *(_BYTE *)(v33[0] + 16LL);
  v27 = v34;
  if ( v34 )
  {
    *(_DWORD *)(a8 + 8) = *(_DWORD *)(v34 + 16);
    *(_QWORD *)(a8 + 16) = *(_QWORD *)(v27 + 24);
    *(_BYTE *)a8 = 1;
  }
  v28 = v35;
  if ( v35 )
  {
    v29 = *(_QWORD *)(v35 + 16);
    *(_QWORD *)(a8 + 24) = v29;
    v30 = *(_QWORD *)(v28 + 32);
    if ( v29 == -1 )
      v29 = *(_QWORD *)(v28 + 32);
    *(_QWORD *)(a8 + 32) = v30;
    v31 = *(_QWORD *)(v28 + 24);
    *(_QWORD *)(a8 + 40) = v31;
    *(_QWORD *)(a8 + 24) = v29;
    if ( v30 == -1 )
      *(_QWORD *)(a8 + 32) = v29;
    if ( v31 == -1 )
      *(_QWORD *)(a8 + 40) = v29;
  }
  EQoSNormalizeCharacteristics((int *)a7, a8);
  return 0LL;
}
