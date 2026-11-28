/*
 * XREFs of NtfsCompactCachedRuns @ 0x1C010305C
 * Callers:
 *     NtfsAddDelWindow @ 0x1C00E2398 (NtfsAddDelWindow.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 */

__int64 __fastcall NtfsCompactCachedRuns(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  unsigned __int16 v5; // r14
  unsigned __int16 v8; // r12
  __int64 v9; // rbx
  unsigned __int16 *v10; // rax
  unsigned __int16 v11; // bp
  unsigned __int16 v12; // r8
  _WORD *i; // rcx
  unsigned __int16 j; // r9
  int v15; // ecx
  __int64 v16; // rax
  __int16 v17; // r8
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v23; // ecx
  __int16 v24; // r8
  int v25; // ecx
  int v26; // r8d
  __int64 v27; // rcx

  v5 = 0;
  v8 = -1;
  if ( a5 )
  {
    v9 = a2[3];
    v10 = (unsigned __int16 *)(a2 + 7);
  }
  else
  {
    v9 = a2[4];
    v10 = (unsigned __int16 *)a2 + 29;
  }
  v11 = -1;
  v12 = 1;
  for ( i = (_WORD *)(v9 + 4); v12 < *v10; i += 2 )
  {
    if ( v11 <= 1u )
      break;
    if ( (*(i - 2) > a4 || i[1] < a3) && (unsigned __int16)(*i - *(i - 1) - 1) < v11 )
    {
      v11 = *i - *(i - 1) - 1;
      v8 = v12;
    }
    ++v12;
  }
  if ( a5 )
  {
    memmove(
      (void *)(*a2 + 24LL * *(unsigned __int16 *)(v9 + 4LL * v8 - 4)),
      (const void *)(*a2 + 24 * (*(unsigned __int16 *)(v9 + 4LL * v8 - 2) + 1LL)),
      24LL * v11);
    for ( j = 0; j < v11; *(_WORD *)(a2[1] + 2LL * *(unsigned __int16 *)(*a2 + 24 * v16 + 16)) = v17 )
    {
      v15 = *(unsigned __int16 *)(v9 + 4LL * v8 - 4);
      v16 = v15 + j;
      v17 = j + v15;
      ++j;
    }
    v18 = *(unsigned __int16 *)(v9 + 4LL * v8 - 2);
    v19 = *(unsigned __int16 *)(v9 + 4LL * v8 - 4);
    LOWORD(v19) = v11 + v19;
    if ( (unsigned __int16)v19 < v18 + 1 )
      v19 = (unsigned int)(v18 + 1);
    for ( ; (unsigned __int16)v19 < *(_WORD *)(v9 + 4LL * v8); *(_QWORD *)(*a2 + 8 * v21 + 8) = 0LL )
    {
      v20 = (unsigned __int16)v19;
      LOWORD(v19) = v19 + 1;
      v21 = 3 * v20;
      *(_WORD *)(*a2 + 8 * v21 + 16) = -1;
    }
  }
  else
  {
    memmove(
      (void *)(a2[1] + 2LL * *(unsigned __int16 *)(v9 + 4LL * v8 - 4)),
      (const void *)(a2[1] + 2 * (*(unsigned __int16 *)(v9 + 4LL * v8 - 2) + 1LL)),
      2LL * v11);
    while ( v5 < v11 )
    {
      v23 = *(unsigned __int16 *)(v9 + 4LL * v8 - 4);
      v24 = v5 + v23;
      v25 = v5++ + v23;
      *(_WORD *)(*a2 + 24LL * *(unsigned __int16 *)(a2[1] + 2LL * v25) + 16) = v24;
    }
    v26 = *(unsigned __int16 *)(v9 + 4LL * v8 - 2);
    v19 = *(unsigned __int16 *)(v9 + 4LL * v8 - 4);
    LOWORD(v19) = v11 + v19;
    if ( (unsigned __int16)v19 < v26 + 1 )
      v19 = (unsigned int)(v26 + 1);
    for ( ; (unsigned __int16)v19 < *(_WORD *)(v9 + 4LL * v8); *(_WORD *)(a2[1] + 2 * v27) = -1 )
    {
      v27 = (unsigned __int16)v19;
      LOWORD(v19) = v19 + 1;
    }
  }
  *(_WORD *)(v9 + 4LL * v8 - 4) += v11;
  LOBYTE(v19) = a5;
  *(_WORD *)(v9 + 4LL * v8 - 2) = *(_WORD *)(v9 + 4LL * v8 + 2);
  return NtfsDeleteDelWindow(a2, v19, v8);
}
