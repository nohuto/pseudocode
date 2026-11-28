/*
 * XREFs of NtfsAddDelWindow @ 0x1C010D9E8
 * Callers:
 *     NtfsDeleteCachedRun @ 0x1C010F818 (NtfsDeleteCachedRun.c)
 *     NtfsInitializeCachedRuns @ 0x1C01321C4 (NtfsInitializeCachedRuns.c)
 *     NtfsGrowCachedRuns @ 0x1C0149B18 (NtfsGrowCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x1C014E854 (NtfsReinitializeCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C010D204 (NtfsGetDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C013F564 (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C013F7D0 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsAddDelWindow(int a1, __int64 a2, unsigned __int16 a3, unsigned __int16 a4, unsigned __int16 a5)
{
  char v5; // si
  __int64 v9; // r12
  __int64 v10; // rdi
  unsigned __int16 v11; // r15
  __int64 result; // rax
  __int64 v13; // r8
  int v14; // r10d
  int v15; // r9d
  __int64 v16; // rdx
  unsigned __int16 v17; // dx
  unsigned __int16 *v18; // rsi
  unsigned __int16 v19; // cx
  __int64 v20; // r8

  v5 = a5;
  if ( (_BYTE)a5 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    v10 = 56LL;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 32);
    v10 = 58LL;
  }
  while ( 1 )
  {
    v11 = *(_WORD *)(v10 + a2);
    if ( !v11 )
    {
      v17 = 0;
      a5 = 0;
      goto LABEL_8;
    }
    result = NtfsGetDelWindow(a2, a3, a4, v5, &a5);
    v13 = result;
    v14 = a3 - 1;
    v15 = *(unsigned __int16 *)(result + 2);
    if ( v15 == v14 )
    {
      v16 = a5;
      *(_WORD *)(result + 2) = a4;
      if ( (int)v16 >= *(unsigned __int16 *)(v10 + a2) - 1 )
        return result;
      result = *(unsigned __int16 *)(result + 4);
      if ( (_DWORD)result != a4 + 1 )
        return result;
      *(_WORD *)(v13 + 2) = *(_WORD *)(v13 + 6);
      v20 = (unsigned int)(v16 + 1);
LABEL_20:
      LOBYTE(v16) = v5;
      return NtfsDeleteDelWindow(a2, v16, v20);
    }
    a1 = *(unsigned __int16 *)result;
    v16 = (unsigned int)a4 + 1;
    if ( a1 == (_DWORD)v16 )
    {
      v19 = a5;
      *(_WORD *)result = a3;
      if ( !v19 )
        return result;
      result = *(unsigned __int16 *)(result - 2);
      if ( (_DWORD)result != v14 )
        return result;
      *(_WORD *)(v13 - 2) = v15;
      v20 = v19;
      goto LABEL_20;
    }
    v17 = a5;
    if ( (unsigned __int16)v15 < a3 )
      v17 = ++a5;
LABEL_8:
    if ( v11 != 64 )
      break;
    NtfsCompactCachedRuns(a1, a2, a3, a4, v5);
  }
  result = v17;
  v18 = (unsigned __int16 *)(v9 + 4LL * v17);
  if ( v17 < v11 )
    result = (__int64)memmove(v18 + 2, (const void *)(v9 + 4LL * v17), 4LL * (v11 - v17));
  *v18 = a3;
  v18[1] = a4;
  ++*(_WORD *)(v10 + a2);
  return result;
}
