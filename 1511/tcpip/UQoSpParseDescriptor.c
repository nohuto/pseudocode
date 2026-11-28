/*
 * XREFs of UQoSpParseDescriptor @ 0x1C00B6F50
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C00B656C (UQoSCreatePolicyInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C014AE6C (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     EQoSNormalizeCharacteristics @ 0x1C00B7210 (EQoSNormalizeCharacteristics.c)
 *     UQoSpValidateProfileAttributes @ 0x1C00B731C (UQoSpValidateProfileAttributes.c)
 *     UQoSpValidateFilterConditions @ 0x1C00B7414 (UQoSpValidateFilterConditions.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     UQoSpCopyIPv4AddressAndPrefix @ 0x1C014AFA0 (UQoSpCopyIPv4AddressAndPrefix.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C014AFC8 (UQoSpCopyIPv6AddressAndPrefix.c)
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
  __int64 v18; // rax
  _WORD *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  int v24; // ebx
  __int16 v25; // ax
  int v26; // ebx
  __int16 v27; // ax
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  _QWORD v31[2]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v32; // [rsp+38h] [rbp-39h]
  __int64 v33; // [rsp+40h] [rbp-31h]
  _QWORD v34[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v35; // [rsp+58h] [rbp-19h]
  __int16 v36; // [rsp+60h] [rbp-11h]
  __int64 v37; // [rsp+68h] [rbp-9h]
  int v38; // [rsp+70h] [rbp-1h]
  __int64 v39; // [rsp+78h] [rbp+7h]
  __int64 v40; // [rsp+80h] [rbp+Fh]
  __int64 v41; // [rsp+88h] [rbp+17h]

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
  if ( (int)UQoSpValidateFilterConditions(a1, (unsigned int)v8, v34) < 0
    || (int)UQoSpValidateProfileAttributes(a1, (unsigned int)v8, v31) < 0 )
  {
    return 3221225485LL;
  }
  memset(a7, 0, 0x6CuLL);
  *((_DWORD *)a7 + 1) = v11;
  *((_DWORD *)a7 + 2) = *(_DWORD *)(a1 + 32);
  if ( v39 )
    v15 = *(_DWORD *)(v39 + 16);
  else
    v15 = 0;
  *((_DWORD *)a7 + 3) = v15;
  if ( v40 )
    v16 = *(_WORD *)(v40 + 16);
  else
    v16 = 0;
  *((_WORD *)a7 + 8) = v16;
  if ( v41 )
    *(_OWORD *)(a7 + 20) = *(_OWORD *)(v41 + 16);
  *((_DWORD *)a7 + 14) |= 1u;
  v17 = 2;
  *((_DWORD *)a7 + 21) |= 1u;
  v18 = v34[1];
  *((_DWORD *)a7 + 9) = 256;
  if ( v18 )
  {
    v24 = *(_DWORD *)(v18 + 16);
    *((_WORD *)a7 + 20) = *(_WORD *)(v18 + 20);
    goto LABEL_40;
  }
  v19 = (_WORD *)v34[0];
  if ( v34[0] )
  {
    v24 = *(_DWORD *)(v34[0] + 16LL);
    v25 = *(_WORD *)(v34[0] + 20LL);
    if ( v24 )
    {
      *((_WORD *)a7 + 26) = v25;
      *((_WORD *)a7 + 40) = v25;
      if ( v25 == 2 )
      {
        UQoSpCopyIPv4AddressAndPrefix(v19 + 12, a7 + 52);
        UQoSpCopyIPv4AddressAndPrefix(v19 + 24, a7 + 80);
      }
      else if ( v25 == 23 )
      {
        UQoSpCopyIPv6AddressAndPrefix(v19 + 12, a7 + 52);
        UQoSpCopyIPv6AddressAndPrefix(v19 + 24, a7 + 80);
        v17 = 2;
      }
      else
      {
        *((_DWORD *)a7 + 14) |= 1u;
        *((_DWORD *)a7 + 21) |= 1u;
      }
      *((_WORD *)a7 + 21) = v19[22];
      *((_WORD *)a7 + 22) = v19[23];
      *((_WORD *)a7 + 23) = v19[34];
      *((_WORD *)a7 + 24) = v19[35];
LABEL_40:
      if ( v24 )
      {
        v26 = v24 - 1;
        if ( v26 )
        {
          if ( v26 == 1 )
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
  if ( v37 )
  {
    *a5 = v37 + 16;
    *a6 = v38;
  }
  else
  {
    *a5 = 0LL;
    *a6 = 0;
  }
  if ( v35 )
  {
    *(_QWORD *)(a4 + 8) = v35 + 16;
    v27 = v36;
    *(_WORD *)a4 = v36;
    *(_WORD *)(a4 + 2) = v17 + v27;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
  }
  v20 = v31[1];
  *(_WORD *)a8 = -256;
  *(_BYTE *)(a8 + 2) = -1;
  *(_DWORD *)(a8 + 8) = -1;
  *(_QWORD *)(a8 + 16) = -1LL;
  *(_QWORD *)(a8 + 24) = -1LL;
  *(_QWORD *)(a8 + 32) = -1LL;
  *(_QWORD *)(a8 + 40) = -1LL;
  if ( v20 )
    *(_BYTE *)(a8 + 1) = *(_BYTE *)(v20 + 16);
  if ( v31[0] )
    *(_BYTE *)(a8 + 2) = *(_BYTE *)(v31[0] + 16LL);
  v21 = v32;
  if ( v32 )
  {
    *(_DWORD *)(a8 + 8) = *(_DWORD *)(v32 + 16);
    *(_QWORD *)(a8 + 16) = *(_QWORD *)(v21 + 24);
    *(_BYTE *)a8 = 1;
  }
  v22 = v33;
  if ( v33 )
  {
    v28 = *(_QWORD *)(v33 + 16);
    *(_QWORD *)(a8 + 24) = v28;
    v29 = *(_QWORD *)(v22 + 32);
    if ( v28 == -1 )
      v28 = *(_QWORD *)(v22 + 32);
    *(_QWORD *)(a8 + 32) = v29;
    v30 = *(_QWORD *)(v22 + 24);
    *(_QWORD *)(a8 + 40) = v30;
    *(_QWORD *)(a8 + 24) = v28;
    if ( v29 == -1 )
      *(_QWORD *)(a8 + 32) = v28;
    if ( v30 == -1 )
      *(_QWORD *)(a8 + 40) = v28;
  }
  EQoSNormalizeCharacteristics(a7);
  return 0LL;
}
