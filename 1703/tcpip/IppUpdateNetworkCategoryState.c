/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x1C008EB04
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     IppSetAoAcWolStateHelper @ 0x1C0090978 (IppSetAoAcWolStateHelper.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009FBE4 (IppDeferNetworkStateUpdateProcessing.c)
 *     Template_qqqqqqj @ 0x1C015DA88 (Template_qqqqqqj.c)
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
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // al
  char v20; // al
  char v21; // al
  int v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+58h] [rbp-40h]
  int v24; // [rsp+60h] [rbp-38h]
  int v25; // [rsp+64h] [rbp-34h]
  __int128 v26; // [rsp+70h] [rbp-28h] BYREF

  result = a2;
  v9 = 0LL;
  *(_QWORD *)&v26 = 0LL;
  v12 = 0;
  if ( a2 == -1 && a4 == -1 && a3 == -1 && !a7 )
    return result;
  v22 = 0;
  v23 = 0LL;
  v24 = 0;
  v25 = 16;
  if ( a2 != -1 )
  {
    v12 = 1;
    if ( a2 == 2 )
    {
      v19 = *(_BYTE *)(a1 + 420);
      if ( (v19 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 420) = v19 | 4;
        *a6 |= 1u;
      }
      v14 = *(_BYTE *)(a1 + 420);
      *(_DWORD *)(a1 + 48) = 3;
      if ( (v14 & 8) == 0 )
      {
LABEL_12:
        if ( (v14 & 1) == 0 )
          goto LABEL_13;
        v20 = v14 & 0xFE;
LABEL_42:
        *(_BYTE *)(a1 + 420) = v20;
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
          v9 = v26;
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
      v21 = *(_BYTE *)(a1 + 420);
      if ( (v21 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 420) = v21 | 4;
        *a6 |= 1u;
      }
      v14 = *(_BYTE *)(a1 + 420);
      *(_DWORD *)(a1 + 48) = 2;
    }
    if ( (v14 & 1) != 0 )
      goto LABEL_13;
    v20 = v14 | 1;
    goto LABEL_42;
  }
LABEL_14:
  if ( a3 != -1 )
  {
    v25 = 168;
    ++v12;
    *(_DWORD *)(a1 + 912) = a3;
  }
  if ( a4 != -1 )
  {
    v25 = 188;
    ++v12;
    *(_DWORD *)(a1 + 916) = a4;
  }
  if ( a7 )
  {
    v16 = *(unsigned __int8 *)(a1 + 896);
    v25 = 192;
    if ( v16 != *(unsigned __int8 *)a5 )
    {
      v17 = *a5 - v9;
      if ( *a5 == v9 )
        v17 = a5[1] - v9;
      if ( v17 )
      {
        v18 = *(unsigned int *)(a1 + 48);
        v26 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v26, v18, a1, 0LL);
      }
      *(_OWORD *)(a1 + 896) = *(_OWORD *)a5;
    }
    ++v12;
  }
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x100000) != 0 )
    Template_qqqqqqj(
      a1 + 896,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 912),
      *(_DWORD *)(a1 + 916),
      a1 + 896);
  v15 = &v22;
  if ( v12 > 1 )
    v15 = 0LL;
  return (unsigned __int64)IppNotifyInterfaceChange(a1, 0, 0, (__int64)v15, 8);
}
