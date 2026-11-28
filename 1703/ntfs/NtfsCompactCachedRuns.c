/*
 * XREFs of NtfsCompactCachedRuns @ 0x1C0105378
 * Callers:
 *     NtfsAddDelWindow @ 0x1C0105754 (NtfsAddDelWindow.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 */

__int64 __fastcall NtfsCompactCachedRuns(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int16 v12; // r9
  unsigned __int16 v13; // r14
  unsigned __int16 v14; // r8
  _WORD *i; // rcx
  unsigned __int16 v16; // r10
  __int64 v17; // r9
  __int64 v18; // rax
  __int16 v19; // r8
  __int64 v20; // rax
  int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int16 v28; // r8
  __int64 v29; // rcx
  int v30; // r8d
  __int64 v31; // rcx

  v5 = 0;
  v9 = -1;
  if ( a5 )
  {
    v10 = a2[3];
    v11 = 56LL;
  }
  else
  {
    v10 = a2[4];
    v11 = 58LL;
  }
  v12 = *(_WORD *)((char *)a2 + v11);
  v13 = -1;
  v14 = 1;
  for ( i = (_WORD *)(v10 + 4); v14 < v12; i += 2 )
  {
    if ( v13 <= 1u )
      break;
    if ( (*(i - 2) > a4 || i[1] < a3) && (unsigned __int16)(*i - *(i - 1) - 1) < v13 )
    {
      v13 = *i - *(i - 1) - 1;
      v9 = v14;
    }
    ++v14;
  }
  if ( a5 )
  {
    memmove(
      (void *)(*a2 + 24LL * *(unsigned __int16 *)(v10 + 4LL * v9 - 4)),
      (const void *)(*a2 + 24 * (*(unsigned __int16 *)(v10 + 4LL * v9 - 2) + 1LL)),
      24LL * v13);
    v16 = 0;
    if ( v13 )
    {
      v17 = 0LL;
      do
      {
        v18 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
        v19 = v16 + v18;
        v20 = v17 + v18;
        ++v16;
        ++v17;
        *(_WORD *)(a2[1] + 2LL * *(unsigned __int16 *)(*a2 + 24 * v20 + 16)) = v19;
      }
      while ( v16 < v13 );
    }
    v21 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v22 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
    LOWORD(v22) = v13 + v22;
    if ( (unsigned __int16)v22 < (unsigned int)(v21 + 1) )
      v22 = (unsigned int)(v21 + 1);
    for ( ; (unsigned __int16)v22 < *(_WORD *)(v10 + 4LL * v9); *(_QWORD *)(*a2 + 8 * v24 + 8) = 0LL )
    {
      v23 = (unsigned __int16)v22;
      LOWORD(v22) = v22 + 1;
      v24 = 3 * v23;
      *(_WORD *)(*a2 + 8 * v24 + 16) = -1;
    }
  }
  else
  {
    memmove(
      (void *)(a2[1] + 2LL * *(unsigned __int16 *)(v10 + 4LL * v9 - 4)),
      (const void *)(a2[1] + 2 * (*(unsigned __int16 *)(v10 + 4LL * v9 - 2) + 1LL)),
      2LL * v13);
    if ( v13 )
    {
      v26 = 0LL;
      do
      {
        v27 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
        v28 = v27 + v5;
        v29 = v26 + v27;
        ++v5;
        ++v26;
        *(_WORD *)(*a2 + 24LL * *(unsigned __int16 *)(a2[1] + 2 * v29) + 16) = v28;
      }
      while ( v5 < v13 );
    }
    v30 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v22 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
    LOWORD(v22) = v13 + v22;
    if ( (unsigned __int16)v22 < (unsigned int)(v30 + 1) )
      v22 = (unsigned int)(v30 + 1);
    for ( ; (unsigned __int16)v22 < *(_WORD *)(v10 + 4LL * v9); *(_WORD *)(a2[1] + 2 * v31) = -1 )
    {
      v31 = (unsigned __int16)v22;
      LOWORD(v22) = v22 + 1;
    }
  }
  *(_WORD *)(v10 + 4LL * v9 - 4) += v13;
  LOBYTE(v22) = a5;
  *(_WORD *)(v10 + 4LL * v9 - 2) = *(_WORD *)(v10 + 4LL * v9 + 2);
  return NtfsDeleteDelWindow(a2, v22, v9);
}
