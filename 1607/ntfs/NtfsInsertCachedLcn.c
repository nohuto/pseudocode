/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C00E684C
 * Callers:
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 * Callees:
 *     NtfsDeleteCachedRun @ 0x1C00E230C (NtfsDeleteCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C00E2540 (NtfsInsertCachedRun.c)
 *     NtfsGetDelWindow @ 0x1C00E2BC8 (NtfsGetDelWindow.c)
 *     NtfsLookupCachedLcn @ 0x1C00E670C (NtfsLookupCachedLcn.c)
 *     NtfsPositionCachedLcn @ 0x1C00E6BB0 (NtfsPositionCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0102DDC (NtfsGrowLengthInCachedLcn.c)
 */

__int16 __fastcall NtfsInsertCachedLcn(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 DelWindow; // rax
  __int64 v5; // r14
  __int64 v8; // r13
  __int64 *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rdx
  unsigned __int16 v12; // si
  __int64 *v13; // rbx
  _WORD *v14; // rdx
  unsigned __int16 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int16 v21; // bp
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r12
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int16 v28; // si
  char v30; // [rsp+30h] [rbp-68h]
  unsigned __int16 v31[2]; // [rsp+34h] [rbp-64h] BYREF
  __int64 v32; // [rsp+38h] [rbp-60h]
  __int64 v33; // [rsp+40h] [rbp-58h] BYREF
  __int64 v34[10]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+18h]
  char v38; // [rsp+B8h] [rbp+20h]

  v37 = a3;
  LOWORD(DelWindow) = 0;
  v5 = (__int64)(a2 + 2456);
  v32 = 0LL;
  v38 = 0;
  v30 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a4 )
    return DelWindow;
  NtfsPositionCachedLcn(v5, a3, v31);
  v10 = v31[0];
  v11 = *(_QWORD *)v5;
  v31[0] = -1;
  v12 = -1;
  v13 = (__int64 *)(v11 + 24 * v10);
  if ( (_WORD)v10 )
  {
    v12 = v10 - 1;
    v31[0] = v10 - 1;
    v9 = (__int64 *)(v11 + 24LL * (unsigned __int16)(v10 - 1));
    if ( !v9[1] )
    {
      v28 = *(_WORD *)NtfsGetDelWindow(v5, (unsigned __int16)v10 - 1, (unsigned __int16)v10 - 1, 1, 0LL);
      if ( v28 )
      {
        v12 = v28 - 1;
        v31[0] = v12;
        v9 = (__int64 *)(*(_QWORD *)v5 + 24LL * v12);
      }
      else
      {
        v12 = -1;
        v31[0] = -1;
      }
    }
    v14 = (_WORD *)(*v9 + v9[1]);
  }
  else
  {
    v14 = a2;
  }
  v15 = *(_WORD *)(v5 + 54);
  v16 = a3 + a4;
  if ( (unsigned __int16)v10 < v15 && (v17 = v13[1]) != 0 )
    v18 = *v13 + v17;
  else
    v18 = 0LL;
  if ( (_WORD *)a3 != v14 || v12 == 0xFFFF )
  {
    if ( (unsigned __int16)v10 < v15 && (v19 = v13[1]) != 0 && (DelWindow = *v13, v16 >= *v13) )
    {
      if ( a3 < DelWindow )
        goto LABEL_38;
      if ( v16 <= v18 )
        return DelWindow;
      if ( a3 < DelWindow )
      {
LABEL_38:
        *v13 = a3;
        v8 = v19;
        v38 = 1;
        v32 = v19;
      }
      if ( v16 > v18 )
      {
        v38 = 1;
        v8 = v19;
        v30 = 1;
        v32 = v19;
      }
      else
      {
        v16 = v18;
      }
      v9 = v13;
      v13[1] = v16 - *v13;
      v12 = v10;
      v31[0] = v10;
    }
    else
    {
      LOWORD(DelWindow) = NtfsInsertCachedRun(a1, a2, a3, a4, v10);
    }
    if ( !v30 )
      goto LABEL_14;
  }
  else
  {
    v8 = v9[1];
    v37 = *v9;
    LOWORD(DelWindow) = v8 + a4;
    v32 = v8;
    v9[1] = v8 + a4;
    v38 = 1;
  }
  v21 = v12 + 1;
  v22 = *v9 + v9[1];
  if ( (unsigned __int16)(v12 + 1) < *(_WORD *)(v5 + 54) )
  {
    while ( 1 )
    {
      v23 = *(_QWORD *)v5;
      v24 = *(_QWORD *)(*(_QWORD *)v5 + 24LL * v21 + 8);
      if ( v24 )
      {
        DelWindow = *(_QWORD *)(v23 + 24LL * v21);
        if ( v22 < DelWindow )
          goto LABEL_31;
        v25 = DelWindow + v24;
        if ( v22 < DelWindow + v24 )
        {
          v38 = 1;
          v22 = DelWindow + v24;
          v9[1] = v25 - *v9;
        }
        v26 = *v9;
        LOWORD(DelWindow) = NtfsDeleteCachedRun(3LL * v21, v5, v21, *(_WORD *)(v23 + 24LL * v21 + 16));
        if ( *v9 != v26 || !v9[1] )
        {
          NtfsLookupCachedLcn(v27, (__int64)a2, v37, v34, &v33, v31);
          v12 = v31[0];
          DelWindow = *(_QWORD *)v5;
          v9 = (__int64 *)(*(_QWORD *)v5 + 24LL * v31[0]);
          v21 = v31[0] + 1;
        }
        if ( v22 == v25 )
        {
LABEL_31:
          v8 = v32;
          break;
        }
      }
      else
      {
        DelWindow = NtfsGetDelWindow(v5, v21, v21, 1, 0LL);
        v21 = *(_WORD *)(DelWindow + 2) + 1;
      }
      if ( v21 >= *(_WORD *)(v5 + 54) )
        goto LABEL_31;
    }
  }
LABEL_14:
  if ( v38 )
  {
    if ( v8 <= *(unsigned __int16 *)(v5 + 60) )
      --*(_WORD *)(*(_QWORD *)(v5 + 16) + 2 * v8 - 2);
    v20 = v9[1];
    if ( v20 <= *(unsigned __int16 *)(v5 + 60) )
      ++*(_WORD *)(*(_QWORD *)(v5 + 16) + 2 * v20 - 2);
    LOWORD(DelWindow) = NtfsGrowLengthInCachedLcn(v20, a2, v9, v12);
  }
  return DelWindow;
}
