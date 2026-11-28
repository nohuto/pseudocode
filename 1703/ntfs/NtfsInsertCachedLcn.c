/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C00D7EE0
 * Callers:
 *     NtfsAddCachedRun @ 0x1C00A8E6C (NtfsAddCachedRun.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsLookupCachedLcn @ 0x1C00A8740 (NtfsLookupCachedLcn.c)
 *     NtfsPositionCachedLcn @ 0x1C00D8240 (NtfsPositionCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00D83E0 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsDeleteCachedRun @ 0x1C01056C4 (NtfsDeleteCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C0105910 (NtfsInsertCachedRun.c)
 *     NtfsGetDelWindow @ 0x1C0105D3C (NtfsGetDelWindow.c)
 */

__int64 __fastcall NtfsInsertCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // r14
  __int64 v8; // r13
  __int64 *v9; // rdi
  int v10; // r9d
  __int64 v11; // r15
  __int64 v12; // rdx
  unsigned __int16 v13; // si
  __int64 *v14; // rbx
  __int64 v15; // rdx
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int16 v19; // bp
  __int64 v20; // r15
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int16 v24; // si
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r12
  __int64 v28; // rbx
  __int64 v29; // rcx
  char v30; // [rsp+30h] [rbp-68h]
  unsigned __int16 v31[2]; // [rsp+34h] [rbp-64h] BYREF
  __int64 v32; // [rsp+38h] [rbp-60h]
  __int64 v33; // [rsp+40h] [rbp-58h] BYREF
  __int64 v34[10]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+18h]
  char v38; // [rsp+B8h] [rbp+20h]

  v37 = a3;
  result = 0LL;
  v5 = a2 + 4960;
  v32 = 0LL;
  v38 = 0;
  v30 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a4 )
    return result;
  NtfsPositionCachedLcn(v5, a3, v31);
  v11 = v31[0];
  v12 = *(_QWORD *)v5;
  v31[0] = -1;
  v13 = -1;
  v14 = (__int64 *)(v12 + 24 * v11);
  if ( (_WORD)v11 )
  {
    v13 = v11 - 1;
    v31[0] = v11 - 1;
    v9 = (__int64 *)(v12 + 24LL * (unsigned __int16)(v11 - 1));
    if ( !v9[1] )
    {
      LOBYTE(v10) = 1;
      v24 = *(_WORD *)NtfsGetDelWindow(v5, (unsigned __int16)(v11 - 1), (unsigned __int16)(v11 - 1), v10, 0LL);
      if ( v24 )
      {
        v13 = v24 - 1;
        v31[0] = v13;
        v9 = (__int64 *)(*(_QWORD *)v5 + 24LL * v13);
      }
      else
      {
        v13 = -1;
        v31[0] = -1;
      }
    }
    v15 = *v9 + v9[1];
  }
  else
  {
    v15 = a2;
  }
  v16 = *(unsigned __int16 *)(v5 + 54);
  v17 = a3 + a4;
  if ( (unsigned __int16)v11 < (unsigned __int16)v16 && (v22 = v14[1]) != 0 )
    v18 = *v14 + v22;
  else
    v18 = 0LL;
  if ( a3 != v15 || v13 == 0xFFFF )
  {
    if ( (unsigned __int16)v11 < (unsigned __int16)v16 && (v23 = v14[1]) != 0 && (result = *v14, v17 >= *v14) )
    {
      if ( a3 < result )
        goto LABEL_31;
      if ( v17 <= v18 )
        return result;
      if ( a3 < result )
      {
LABEL_31:
        *v14 = a3;
        v8 = v23;
        v38 = 1;
        v32 = v23;
      }
      if ( v17 > v18 )
      {
        v38 = 1;
        v8 = v23;
        v30 = 1;
        v32 = v23;
      }
      else
      {
        v17 = v18;
      }
      v9 = v14;
      v14[1] = v17 - *v14;
      v13 = v11;
      v31[0] = v11;
    }
    else
    {
      result = NtfsInsertCachedRun(a1, a2, a3, a4, v11);
    }
    if ( !v30 )
      goto LABEL_11;
  }
  else
  {
    v8 = v9[1];
    v37 = *v9;
    result = v8 + a4;
    v32 = v8;
    v9[1] = v8 + a4;
    v38 = 1;
  }
  v19 = v13 + 1;
  v20 = *v9 + v9[1];
  if ( (unsigned __int16)(v13 + 1) < *(_WORD *)(v5 + 54) )
  {
    while ( 1 )
    {
      v25 = *(_QWORD *)v5;
      v26 = *(_QWORD *)(*(_QWORD *)v5 + 24LL * v19 + 8);
      if ( v26 )
      {
        result = *(_QWORD *)(v25 + 24LL * v19);
        if ( v20 < result )
          goto LABEL_42;
        v27 = result + v26;
        if ( v20 < result + v26 )
        {
          v38 = 1;
          v20 = result + v26;
          v9[1] = v27 - *v9;
        }
        v28 = *v9;
        result = NtfsDeleteCachedRun(3LL * v19, v5, v19, *(unsigned __int16 *)(v25 + 24LL * v19 + 16));
        if ( *v9 != v28 || !v9[1] )
        {
          NtfsLookupCachedLcn(v29, a2, v37, v34, &v33, v31);
          v13 = v31[0];
          result = *(_QWORD *)v5;
          v9 = (__int64 *)(*(_QWORD *)v5 + 24LL * v31[0]);
          v19 = v31[0] + 1;
        }
        if ( v20 == v27 )
        {
LABEL_42:
          v8 = v32;
          break;
        }
      }
      else
      {
        LOBYTE(v16) = 1;
        result = NtfsGetDelWindow(v5, v19, v19, v16, 0LL);
        v19 = *(_WORD *)(result + 2) + 1;
      }
      if ( v19 >= *(_WORD *)(v5 + 54) )
        goto LABEL_42;
    }
  }
LABEL_11:
  if ( v38 )
  {
    if ( v8 <= *(unsigned __int16 *)(v5 + 60) )
      --*(_WORD *)(*(_QWORD *)(v5 + 16) + 2 * v8 - 2);
    v21 = v9[1];
    if ( v21 <= *(unsigned __int16 *)(v5 + 60) )
      ++*(_WORD *)(*(_QWORD *)(v5 + 16) + 2 * v21 - 2);
    return NtfsGrowLengthInCachedLcn(v21, a2, v9, v13);
  }
  return result;
}
