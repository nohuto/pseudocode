/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x1C001BE2C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00A09F8 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppSetAoAcWolStateHelper @ 0x1C00A1F98 (IppSetAoAcWolStateHelper.c)
 *     McTemplateK0qqqqqqj @ 0x1C016819C (McTemplateK0qqqqqqj.c)
 */

unsigned __int64 __fastcall IppUpdateNetworkCategoryState(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        _QWORD *a5,
        _BYTE *a6,
        char a7)
{
  unsigned __int64 result; // rax
  __int64 v9; // r8
  unsigned int v12; // esi
  char v13; // al
  char v14; // al
  int *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // al
  char v21; // al
  char v22; // al
  int v23; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+58h] [rbp-40h]
  int v25; // [rsp+60h] [rbp-38h]
  int v26; // [rsp+64h] [rbp-34h]
  __int128 v27; // [rsp+70h] [rbp-28h] BYREF

  result = a2;
  v9 = 0LL;
  *(_QWORD *)&v27 = 0LL;
  v12 = 0;
  if ( a2 == -1 && a4 == -1 && a3 == -1 && !a7 )
    return result;
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 16;
  if ( a2 != -1 )
  {
    v12 = 1;
    if ( a2 == 2 )
    {
      v20 = *(_BYTE *)(a1 + 420);
      if ( (v20 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 420) = v20 | 4;
        *a6 |= 1u;
      }
      v14 = *(_BYTE *)(a1 + 420);
      *(_DWORD *)(a1 + 48) = 3;
      if ( (v14 & 8) == 0 )
      {
LABEL_12:
        if ( (v14 & 1) == 0 )
          goto LABEL_13;
        v21 = v14 & 0xFE;
LABEL_44:
        *(_BYTE *)(a1 + 420) = v21;
        *a6 |= 2u;
        goto LABEL_13;
      }
    }
    else
    {
      if ( a2 != 1 )
      {
        if ( a2 )
        {
LABEL_13:
          IppSetAoAcWolStateHelper(a1, a6);
          v9 = v27;
          goto LABEL_14;
        }
        v13 = *(_BYTE *)(a1 + 420);
        if ( (v13 & 4) != 0 )
        {
          *(_BYTE *)(a1 + 420) = v13 & 0xFB;
          *a6 |= 1u;
        }
        v14 = *(_BYTE *)(a1 + 420);
        *(_DWORD *)(a1 + 48) = 1;
        goto LABEL_12;
      }
      v22 = *(_BYTE *)(a1 + 420);
      if ( (v22 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 420) = v22 | 4;
        *a6 |= 1u;
      }
      v14 = *(_BYTE *)(a1 + 420);
      *(_DWORD *)(a1 + 48) = 2;
    }
    if ( (v14 & 1) != 0 )
      goto LABEL_13;
    v21 = v14 | 1;
    goto LABEL_44;
  }
LABEL_14:
  if ( a3 != -1 )
  {
    v26 = 168;
    ++v12;
    *(_DWORD *)(a1 + 912) = a3;
  }
  if ( a4 != -1 )
  {
    v26 = 188;
    ++v12;
    *(_DWORD *)(a1 + 916) = a4;
  }
  if ( a7 )
  {
    v16 = *(_QWORD *)(a1 + 896);
    v26 = 192;
    v17 = v16 - *a5;
    if ( !v17 )
      v17 = *(_QWORD *)(a1 + 904) - a5[1];
    if ( v17 )
    {
      v18 = *a5 - v9;
      if ( !v18 )
        v18 = a5[1] - v9;
      if ( v18 )
      {
        v19 = *(unsigned int *)(a1 + 48);
        v27 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v27, v19, a1, 0LL);
      }
      *(_OWORD *)(a1 + 896) = *(_OWORD *)a5;
    }
    ++v12;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x100000) != 0 )
    McTemplateK0qqqqqqj(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 912),
      *(_DWORD *)(a1 + 916),
      a1 + 896);
  v15 = &v23;
  if ( v12 > 1 )
    v15 = 0LL;
  return (unsigned __int64)IppNotifyInterfaceChange(a1, 0, 0, (__int64)v15, 8);
}
