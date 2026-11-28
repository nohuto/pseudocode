/*
 * XREFs of NtfsInsertCachedRun @ 0x1C010D320
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C010BE2C (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C010D204 (NtfsGetDelWindow.c)
 *     NtfsShrinkDelWindow @ 0x1C010D6D4 (NtfsShrinkDelWindow.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C010F8A8 (NtfsGetCachedLengthInsertionPoint.c)
 */

unsigned __int16 __fastcall NtfsInsertCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  unsigned __int16 result; // ax
  unsigned __int16 v9; // si
  unsigned __int16 v10; // bp
  unsigned __int16 *DelWindow; // rdi
  unsigned __int16 v12; // ax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rdi
  unsigned __int16 v20; // r8
  __int64 v21; // rdx
  unsigned __int16 v22; // ax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int16 v29; // ax
  unsigned __int16 v30; // cx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned __int16 v35; // cx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rcx
  unsigned __int16 v39[20]; // [rsp+30h] [rbp-28h] BYREF

  result = NtfsGetCachedLengthInsertionPoint();
  v9 = result;
  if ( result == 0xFFFF )
    return result;
  v10 = a5;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow(a2, a5, a5, 1, v39);
  v12 = *DelWindow;
  if ( *DelWindow <= a5 )
  {
    v34 = DelWindow[1];
    v13 = a5;
    if ( (_DWORD)v34 + 1 == a5 )
    {
      v10 = a5 - 1;
    }
    else if ( (int)v34 + 1 < (unsigned int)a5 )
    {
      v10 = a5 - 1;
      memmove(
        (void *)(*(_QWORD *)a2 + 24 * v34),
        (const void *)(*(_QWORD *)a2 + 24 * v34 + 24),
        24LL * ((unsigned __int16)(a5 - 1) - (int)v34));
      v35 = DelWindow[1];
      if ( v35 < (unsigned __int16)(a5 - 1) )
      {
        v36 = 24LL * v35;
        v37 = (unsigned __int16)(v10 - v35);
        do
        {
          v36 += 24LL;
          v38 = *(unsigned __int16 *)(*(_QWORD *)a2 + v36 - 8);
          --*(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * v38);
          --v37;
        }
        while ( v37 );
        v17 = 0LL;
        v13 = 1LL;
        goto LABEL_8;
      }
    }
    else
    {
      if ( v12 == a5 )
      {
        LOBYTE(v13) = 1;
        v17 = 1LL;
        goto LABEL_8;
      }
      if ( (_WORD)v34 != a5 )
        v10 = DelWindow[1];
    }
    v17 = 0LL;
    LOBYTE(v13) = 1;
    goto LABEL_8;
  }
  memmove((void *)(*(_QWORD *)a2 + 24LL * a5 + 24), (const void *)(*(_QWORD *)a2 + 24LL * a5), 24LL * (v12 - a5));
  v13 = (unsigned int)a5 + 1;
  if ( (unsigned __int16)(a5 + 1) < (unsigned int)*DelWindow + 1 )
  {
    do
    {
      v14 = (unsigned __int16)v13;
      LOWORD(v13) = v13 + 1;
      v15 = *(unsigned __int16 *)(*(_QWORD *)a2 + 24 * v14 + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * v15);
    }
    while ( (unsigned __int16)v13 < (unsigned int)*DelWindow + 1 );
  }
  v16 = *(_WORD *)(a2 + 54);
  if ( *DelWindow == v16 )
  {
    *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v16) = -1;
    ++*(_WORD *)(a2 + 54);
  }
  LOBYTE(v13) = 1;
  v17 = 1LL;
LABEL_8:
  NtfsShrinkDelWindow(a2, v17, v13, v39[0]);
  v18 = (unsigned __int16 *)NtfsGetDelWindow(a2, v9, v9, 0, v39);
  v19 = v18;
  v20 = *v18;
  if ( *v18 > v9 )
  {
    v21 = *(_QWORD *)(a2 + 8) + 2LL * v9;
    memmove((void *)(v21 + 2), (const void *)v21, 2LL * (v20 - v9));
    v22 = v9 + 1;
    v23 = (unsigned int)*v19 + 1;
    if ( (unsigned __int16)(v9 + 1) < (unsigned int)v23 )
    {
      do
      {
        v24 = v22++;
        v25 = 3LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2 * v24);
        ++*(_WORD *)(*(_QWORD *)a2 + 8 * v25 + 16);
        v23 = (unsigned int)*v19 + 1;
      }
      while ( v22 < (unsigned int)v23 );
    }
    v26 = *(_WORD *)(a2 + 54);
    if ( *v19 == v26 )
    {
      *(_QWORD *)(*(_QWORD *)a2 + 24LL * v26 + 8) = 0LL;
      *(_WORD *)(*(_QWORD *)a2 + 24LL * (unsigned __int16)(*(_WORD *)(a2 + 54))++ + 16) = -1;
    }
    LOBYTE(v23) = 1;
    goto LABEL_14;
  }
  v23 = v18[1];
  if ( (int)v23 + 1 >= (unsigned int)v9 )
  {
    if ( (_DWORD)v23 + 1 == v9 )
    {
      --v9;
      v23 = 0LL;
      goto LABEL_14;
    }
    if ( v20 == v9 )
    {
      LOBYTE(v23) = 1;
      goto LABEL_14;
    }
    if ( (_WORD)v23 != v9 )
      v9 = v18[1];
  }
  else
  {
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 2 * v23),
      (const void *)(*(_QWORD *)(a2 + 8) + 2 * v23 + 2),
      2LL * (--v9 - (int)v23));
    v30 = v19[1];
    if ( v30 < v9 )
    {
      v31 = 2LL * v30;
      v32 = (unsigned __int16)(v9 - v30);
      do
      {
        v31 += 2LL;
        v33 = *(unsigned __int16 *)(v31 + *(_QWORD *)(a2 + 8) - 2);
        --*(_WORD *)(*(_QWORD *)a2 + 24 * v33 + 16);
        --v32;
      }
      while ( v32 );
    }
  }
  v23 = 0LL;
LABEL_14:
  NtfsShrinkDelWindow(a2, v23, 0LL, v39[0]);
  v27 = 3LL * v10;
  v28 = *(_QWORD *)a2;
  *(_QWORD *)(v28 + 8 * v27) = a3;
  *(_QWORD *)(v28 + 8 * v27 + 8) = a4;
  *(_WORD *)(v28 + 8 * v27 + 16) = v9;
  *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v9) = v10;
  if ( a4 <= *(unsigned __int16 *)(a2 + 60) )
    ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * a4 - 2);
  v29 = *(_WORD *)(a2 + 54);
  if ( v10 == v29 )
    *(_WORD *)(a2 + 54) = v29 + 1;
  result = *(_WORD *)(a2 + 54);
  if ( v9 == result )
    *(_WORD *)(a2 + 54) = ++result;
  return result;
}
