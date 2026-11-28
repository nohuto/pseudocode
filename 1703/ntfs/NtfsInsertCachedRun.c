/*
 * XREFs of NtfsInsertCachedRun @ 0x1C0105910
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C00D7D38 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00D7EE0 (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsShrinkDelWindow @ 0x1C0105CC8 (NtfsShrinkDelWindow.c)
 *     NtfsGetDelWindow @ 0x1C0105D3C (NtfsGetDelWindow.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C0105E4C (NtfsGetCachedLengthInsertionPoint.c)
 */

unsigned __int16 __fastcall NtfsInsertCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 *v6; // rbx
  unsigned __int16 result; // ax
  int v9; // r9d
  unsigned __int16 v10; // si
  int v11; // ebp
  unsigned __int16 *DelWindow; // rax
  unsigned __int16 *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rdi
  unsigned __int16 v21; // r8
  __int64 v22; // rdx
  unsigned __int16 v23; // cx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int16 v29; // ax
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned __int16 v34; // ax
  __int64 v35; // rdx
  unsigned __int16 v36; // cx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned __int16 v39; // [rsp+68h] [rbp+10h] BYREF

  v6 = (__int64 *)(a2 + 4960);
  result = NtfsGetCachedLengthInsertionPoint();
  v10 = result;
  if ( result == 0xFFFF )
    return result;
  v11 = a5;
  LOBYTE(v9) = 1;
  DelWindow = (unsigned __int16 *)NtfsGetDelWindow((_DWORD)v6, a5, a5, v9, (__int64)&v39);
  v13 = DelWindow;
  v14 = *DelWindow;
  if ( (unsigned __int16)v14 <= (unsigned __int16)v11 )
  {
    v35 = DelWindow[1];
    if ( (int)v35 + 1 < (unsigned int)(unsigned __int16)v11 )
    {
      LOWORD(v11) = v11 - 1;
      memmove((void *)(*v6 + 24 * v35), (const void *)(*v6 + 24 * v35 + 24), 24LL * ((unsigned __int16)v11 - (int)v35));
      v36 = v13[1];
      if ( v36 < (unsigned __int16)v11 )
      {
        v37 = 24LL * v36;
        v14 = (unsigned __int16)(v11 - v36);
        do
        {
          v37 += 24LL;
          v38 = *(unsigned __int16 *)(v37 + *v6 - 8);
          --*(_WORD *)(v6[1] + 2 * v38);
          --v14;
        }
        while ( v14 );
      }
    }
    else
    {
      if ( (_DWORD)v35 + 1 == (unsigned __int16)v11 )
      {
        LOWORD(v11) = v11 - 1;
        LOBYTE(v14) = 1;
        v18 = 0LL;
        goto LABEL_8;
      }
      if ( (_WORD)v14 == (_WORD)v11 )
      {
        LOBYTE(v14) = 1;
        v18 = 1LL;
        goto LABEL_8;
      }
      if ( (_WORD)v35 != (_WORD)v11 )
        LOWORD(v11) = DelWindow[1];
    }
    v18 = 0LL;
    LOBYTE(v14) = 1;
    goto LABEL_8;
  }
  memmove(
    (void *)(*v6 + 24LL * (unsigned __int16)v11 + 24),
    (const void *)(*v6 + 24LL * (unsigned __int16)v11),
    24LL * ((unsigned __int16)v14 - (unsigned __int16)v11));
  v14 = (unsigned int)(v11 + 1);
  if ( (unsigned __int16)(v11 + 1) < (unsigned int)*v13 + 1 )
  {
    do
    {
      v15 = (unsigned __int16)v14;
      LOWORD(v14) = v14 + 1;
      v16 = *(unsigned __int16 *)(*v6 + 24 * v15 + 16);
      ++*(_WORD *)(v6[1] + 2 * v16);
    }
    while ( (unsigned __int16)v14 < (unsigned int)*v13 + 1 );
  }
  v17 = *((_WORD *)v6 + 27);
  if ( *v13 == v17 )
  {
    *(_WORD *)(v6[1] + 2LL * v17) = -1;
    ++*((_WORD *)v6 + 27);
  }
  LOBYTE(v14) = 1;
  v18 = 1LL;
LABEL_8:
  NtfsShrinkDelWindow(v6, v18, v14, v39);
  v19 = (unsigned __int16 *)NtfsGetDelWindow((_DWORD)v6, v10, v10, 0, (__int64)&v39);
  v20 = v19;
  v21 = *v19;
  if ( *v19 > v10 )
  {
    v30 = v6[1] + 2LL * v10;
    memmove((void *)(v30 + 2), (const void *)v30, 2LL * (v21 - v10));
    v31 = v10 + 1;
    v22 = (unsigned int)*v20 + 1;
    if ( (unsigned __int16)(v10 + 1) < (unsigned int)v22 )
    {
      do
      {
        v32 = v31++;
        v33 = 3LL * *(unsigned __int16 *)(v6[1] + 2 * v32);
        ++*(_WORD *)(*v6 + 8 * v33 + 16);
        v22 = (unsigned int)*v20 + 1;
      }
      while ( v31 < (unsigned int)v22 );
    }
    v34 = *((_WORD *)v6 + 27);
    if ( *v20 == v34 )
    {
      *(_QWORD *)(*v6 + 24LL * v34 + 8) = 0LL;
      *(_WORD *)(*v6 + 24LL * (unsigned __int16)(*((_WORD *)v6 + 27))++ + 16) = -1;
    }
    LOBYTE(v22) = 1;
    goto LABEL_14;
  }
  v22 = v19[1];
  if ( (int)v22 + 1 >= (unsigned int)v10 )
  {
    if ( (_DWORD)v22 + 1 == v10 )
    {
      --v10;
    }
    else
    {
      if ( v21 == v10 )
      {
        LOBYTE(v22) = 1;
        goto LABEL_14;
      }
      if ( (_WORD)v22 != v10 )
        v10 = v19[1];
    }
  }
  else
  {
    memmove((void *)(v6[1] + 2 * v22), (const void *)(v6[1] + 2 * v22 + 2), 2LL * (--v10 - (int)v22));
    v23 = v20[1];
    if ( v23 < v10 )
    {
      v24 = 2LL * v23;
      v25 = (unsigned __int16)(v10 - v23);
      do
      {
        v24 += 2LL;
        v26 = *(unsigned __int16 *)(v24 + v6[1] - 2);
        --*(_WORD *)(*v6 + 24 * v26 + 16);
        --v25;
      }
      while ( v25 );
    }
  }
  v22 = 0LL;
LABEL_14:
  NtfsShrinkDelWindow(v6, v22, 0LL, v39);
  v27 = 3LL * (unsigned __int16)v11;
  v28 = *v6;
  *(_QWORD *)(v28 + 8 * v27) = a3;
  *(_QWORD *)(v28 + 8 * v27 + 8) = a4;
  *(_WORD *)(v28 + 8 * v27 + 16) = v10;
  *(_WORD *)(v6[1] + 2LL * v10) = v11;
  if ( a4 <= *((unsigned __int16 *)v6 + 30) )
    ++*(_WORD *)(v6[2] + 2 * a4 - 2);
  v29 = *((_WORD *)v6 + 27);
  if ( (_WORD)v11 == v29 )
    *((_WORD *)v6 + 27) = v29 + 1;
  result = *((_WORD *)v6 + 27);
  if ( v10 == result )
    *((_WORD *)v6 + 27) = ++result;
  return result;
}
