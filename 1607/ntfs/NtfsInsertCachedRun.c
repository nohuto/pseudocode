/*
 * XREFs of NtfsInsertCachedRun @ 0x1C00E2540
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C00E65B8 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00E684C (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C00E2248 (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsShrinkDelWindow @ 0x1C00E28EC (NtfsShrinkDelWindow.c)
 *     NtfsGetDelWindow @ 0x1C00E2BC8 (NtfsGetDelWindow.c)
 */

unsigned __int16 __fastcall NtfsInsertCachedRun(__int64 a1, _WORD *a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  _WORD *v6; // rbx
  unsigned __int16 result; // ax
  int v9; // r9d
  unsigned __int16 v10; // si
  int v11; // ebp
  unsigned __int16 *DelWindow; // rdi
  unsigned __int16 v13; // ax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  __int64 v18; // rdx
  unsigned __int16 *v19; // rdi
  unsigned __int16 v20; // ax
  __int64 v21; // rdx
  unsigned __int16 v22; // cx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int16 v28; // ax
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  __int64 v31; // rdx
  __int64 v32; // rdx
  unsigned __int16 v33; // ax
  __int64 v34; // rdx
  unsigned __int16 v35; // cx
  __int64 v36; // r9
  __int64 v37; // rcx
  unsigned __int16 v38; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2 + 2456;
  result = NtfsGetCachedLengthInsertionPoint(a1, a2, a3, a4);
  v10 = result;
  if ( result == 0xFFFF )
    return result;
  v11 = a5;
  LOBYTE(v9) = 1;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow((_DWORD)v6, a5, a5, v9, (__int64)&v38);
  v13 = *DelWindow;
  if ( *DelWindow <= (unsigned __int16)v11 )
  {
    v34 = DelWindow[1];
    v14 = (unsigned __int16)v11;
    if ( (int)v34 + 1 < (unsigned __int16)v11 )
    {
      LOWORD(v11) = v11 - 1;
      memmove(
        (void *)(*(_QWORD *)v6 + 24 * v34),
        (const void *)(*(_QWORD *)v6 + 24 * v34 + 24),
        24LL * ((unsigned __int16)v11 - (int)v34));
      v35 = DelWindow[1];
      if ( v35 < (unsigned __int16)v11 )
      {
        v14 = 24LL * v35;
        v36 = (unsigned __int16)(v11 - v35);
        do
        {
          v14 += 24LL;
          v37 = *(unsigned __int16 *)(v14 + *(_QWORD *)v6 - 8);
          --*(_WORD *)(*((_QWORD *)v6 + 1) + 2 * v37);
          --v36;
        }
        while ( v36 );
        v18 = 0LL;
        LOBYTE(v14) = 1;
        goto LABEL_8;
      }
    }
    else if ( (_DWORD)v34 + 1 == (unsigned __int16)v11 )
    {
      LOWORD(v11) = v11 - 1;
    }
    else
    {
      if ( v13 == (_WORD)v11 )
      {
        LOBYTE(v14) = 1;
        v18 = 1LL;
        goto LABEL_8;
      }
      if ( (_WORD)v34 != (_WORD)v11 )
        LOWORD(v11) = DelWindow[1];
    }
    v18 = 0LL;
    LOBYTE(v14) = 1;
    goto LABEL_8;
  }
  memmove(
    (void *)(*(_QWORD *)v6 + 24LL * (unsigned __int16)v11 + 24),
    (const void *)(*(_QWORD *)v6 + 24LL * (unsigned __int16)v11),
    24LL * (v13 - (unsigned __int16)v11));
  v14 = (unsigned int)(v11 + 1);
  if ( (unsigned __int16)(v11 + 1) < *DelWindow + 1 )
  {
    do
    {
      v15 = (unsigned __int16)v14;
      LOWORD(v14) = v14 + 1;
      v16 = *(unsigned __int16 *)(*(_QWORD *)v6 + 24 * v15 + 16);
      ++*(_WORD *)(*((_QWORD *)v6 + 1) + 2 * v16);
    }
    while ( (unsigned __int16)v14 < *DelWindow + 1 );
  }
  v17 = v6[27];
  if ( *DelWindow == v17 )
  {
    *(_WORD *)(*((_QWORD *)v6 + 1) + 2LL * v17) = -1;
    ++v6[27];
  }
  LOBYTE(v14) = 1;
  v18 = 1LL;
LABEL_8:
  NtfsShrinkDelWindow(v6, v18, v14, v38);
  v19 = (unsigned __int16 *)NtfsGetDelWindow((_DWORD)v6, v10, v10, 0, (__int64)&v38);
  v20 = *v19;
  if ( *v19 > v10 )
  {
    v29 = *((_QWORD *)v6 + 1) + 2LL * v10;
    memmove((void *)(v29 + 2), (const void *)v29, 2LL * (v20 - v10));
    v30 = v10 + 1;
    v21 = (unsigned int)*v19 + 1;
    if ( (unsigned __int16)(v10 + 1) < (int)v21 )
    {
      do
      {
        v31 = v30++;
        v32 = 3LL * *(unsigned __int16 *)(*((_QWORD *)v6 + 1) + 2 * v31);
        ++*(_WORD *)(*(_QWORD *)v6 + 8 * v32 + 16);
        v21 = (unsigned int)*v19 + 1;
      }
      while ( v30 < (int)v21 );
    }
    v33 = v6[27];
    if ( *v19 == v33 )
    {
      *(_QWORD *)(*(_QWORD *)v6 + 24LL * v33 + 8) = 0LL;
      *(_WORD *)(*(_QWORD *)v6 + 24LL * (unsigned __int16)v6[27]++ + 16) = -1;
    }
    LOBYTE(v21) = 1;
    goto LABEL_14;
  }
  v21 = v19[1];
  if ( (int)v21 + 1 >= v10 )
  {
    if ( (_DWORD)v21 + 1 == v10 )
    {
      --v10;
    }
    else
    {
      if ( v20 == v10 )
      {
        LOBYTE(v21) = 1;
        goto LABEL_14;
      }
      if ( (_WORD)v21 != v10 )
        v10 = v19[1];
    }
  }
  else
  {
    memmove(
      (void *)(*((_QWORD *)v6 + 1) + 2 * v21),
      (const void *)(*((_QWORD *)v6 + 1) + 2 * v21 + 2),
      2LL * (--v10 - (int)v21));
    v22 = v19[1];
    if ( v22 < v10 )
    {
      v23 = 2LL * v22;
      v24 = (unsigned __int16)(v10 - v22);
      do
      {
        v23 += 2LL;
        v25 = 3LL * *(unsigned __int16 *)(v23 + *((_QWORD *)v6 + 1) - 2);
        --*(_WORD *)(*(_QWORD *)v6 + 8 * v25 + 16);
        --v24;
      }
      while ( v24 );
    }
  }
  v21 = 0LL;
LABEL_14:
  NtfsShrinkDelWindow(v6, v21, 0LL, v38);
  v26 = 3LL * (unsigned __int16)v11;
  v27 = *(_QWORD *)v6;
  *(_QWORD *)(v27 + 8 * v26) = a3;
  *(_QWORD *)(v27 + 8 * v26 + 8) = a4;
  *(_WORD *)(v27 + 8 * v26 + 16) = v10;
  *(_WORD *)(*((_QWORD *)v6 + 1) + 2LL * v10) = v11;
  if ( a4 <= (unsigned __int16)v6[30] )
    ++*(_WORD *)(*((_QWORD *)v6 + 2) + 2 * a4 - 2);
  v28 = v6[27];
  if ( (_WORD)v11 == v28 )
    v6[27] = v28 + 1;
  result = v6[27];
  if ( v10 == result )
    v6[27] = ++result;
  return result;
}
