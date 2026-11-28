/*
 * XREFs of NtfsCompactCachedRuns @ 0x1C013F564
 * Callers:
 *     NtfsAddDelWindow @ 0x1C010D9E8 (NtfsAddDelWindow.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsDeleteDelWindow @ 0x1C013F7D0 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsCompactCachedRuns(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  unsigned __int16 v5; // r14
  unsigned __int16 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int16 v12; // r9
  unsigned __int16 v13; // bp
  unsigned __int16 v14; // r8
  _WORD *i; // rcx
  unsigned __int16 j; // r9
  int v17; // ecx
  __int16 v18; // r8
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned __int16 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  int v27; // ecx
  __int16 v28; // r8
  __int64 v29; // rcx
  int v30; // r9d
  unsigned int v31; // ecx
  unsigned __int16 v32; // r9
  __int64 v33; // rcx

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
    for ( j = 0; j < v13; *(_WORD *)(a2[1] + 2LL * *(unsigned __int16 *)(*a2 + 24 * v19 + 16)) = v18 )
    {
      v17 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
      v18 = j + v17;
      v19 = (unsigned int)j++ + v17;
    }
    v20 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v21 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
    LOWORD(v21) = v13 + v21;
    v22 = v20 + 1;
    v23 = v20 + 1;
    if ( (unsigned __int16)v21 >= v22 )
      v23 = v21;
    if ( v23 < *(_WORD *)(v10 + 4LL * v9) )
    {
      v21 = 0xFFFFLL;
      do
      {
        v24 = v23++;
        v25 = 3 * v24;
        *(_WORD *)(*a2 + 8 * v25 + 16) = -1;
        *(_QWORD *)(*a2 + 8 * v25 + 8) = 0LL;
      }
      while ( v23 < *(_WORD *)(v10 + 4LL * v9) );
    }
  }
  else
  {
    memmove(
      (void *)(a2[1] + 2LL * *(unsigned __int16 *)(v10 + 4LL * v9 - 4)),
      (const void *)(a2[1] + 2 * (*(unsigned __int16 *)(v10 + 4LL * v9 - 2) + 1LL)),
      2LL * v13);
    while ( v5 < v13 )
    {
      v27 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
      v28 = v5 + v27;
      v29 = (unsigned int)v5++ + v27;
      *(_WORD *)(*a2 + 24LL * *(unsigned __int16 *)(a2[1] + 2 * v29) + 16) = v28;
    }
    v30 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v21 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
    LOWORD(v21) = v13 + v21;
    v31 = v30 + 1;
    v32 = v30 + 1;
    if ( (unsigned __int16)v21 >= v31 )
      v32 = v21;
    if ( v32 < *(_WORD *)(v10 + 4LL * v9) )
    {
      v21 = 0xFFFFLL;
      do
      {
        v33 = v32++;
        *(_WORD *)(a2[1] + 2 * v33) = -1;
      }
      while ( v32 < *(_WORD *)(v10 + 4LL * v9) );
    }
  }
  *(_WORD *)(v10 + 4LL * v9 - 4) += v13;
  LOBYTE(v21) = a5;
  *(_WORD *)(v10 + 4LL * v9 - 2) = *(_WORD *)(v10 + 4LL * v9 + 2);
  return NtfsDeleteDelWindow(a2, v21, v9);
}
