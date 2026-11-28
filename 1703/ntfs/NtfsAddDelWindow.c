/*
 * XREFs of NtfsAddDelWindow @ 0x1C0105754
 * Callers:
 *     NtfsGrowCachedRuns @ 0x1C01051F0 (NtfsGrowCachedRuns.c)
 *     NtfsDeleteCachedRun @ 0x1C01056C4 (NtfsDeleteCachedRun.c)
 *     NtfsReinitializeCachedRuns @ 0x1C0128F78 (NtfsReinitializeCachedRuns.c)
 *     NtfsInitializeCachedRuns @ 0x1C0133F70 (NtfsInitializeCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsCompactCachedRuns @ 0x1C0105378 (NtfsCompactCachedRuns.c)
 *     NtfsGetDelWindow @ 0x1C0105D3C (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C01061E8 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsAddDelWindow(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  char v5; // r14
  unsigned __int16 v6; // bp
  __int64 v9; // r12
  __int64 v10; // rdi
  __int16 v11; // r15
  unsigned __int16 *DelWindow; // r8
  __int64 result; // rax
  __int64 v14; // rdx
  unsigned __int16 *v15; // r14
  __int64 v16; // r8

  v5 = a5;
  v6 = a4;
  if ( (_BYTE)a5 )
  {
    v9 = a2[3];
    v10 = 56LL;
  }
  else
  {
    v9 = a2[4];
    v10 = 58LL;
  }
  while ( 1 )
  {
    v11 = *(_WORD *)((char *)a2 + v10);
    if ( !v11 )
    {
      LOWORD(v14) = 0;
      a5 = 0;
      goto LABEL_8;
    }
    LOBYTE(a4) = v5;
    DelWindow = (unsigned __int16 *)NtfsGetDelWindow((_DWORD)a2, a3, v6, a4, (__int64)&a5);
    result = DelWindow[1];
    if ( (_DWORD)result == a3 - 1 )
    {
      v14 = a5;
      DelWindow[1] = v6;
      if ( (int)v14 >= *(unsigned __int16 *)((char *)a2 + v10) - 1 )
        return result;
      result = DelWindow[2];
      if ( (_DWORD)result != v6 + 1 )
        return result;
      DelWindow[1] = DelWindow[3];
      v16 = (unsigned int)(v14 + 1);
LABEL_20:
      LOBYTE(v14) = v5;
      return NtfsDeleteDelWindow(a2, v14, v16);
    }
    a1 = *DelWindow;
    v14 = a5;
    if ( (_DWORD)a1 == v6 + 1 )
    {
      *DelWindow = a3;
      if ( !(_WORD)v14 )
        return result;
      result = *(DelWindow - 1);
      if ( (_DWORD)result != a3 - 1 )
        return result;
      *(DelWindow - 1) = DelWindow[1];
      v16 = (unsigned __int16)v14;
      goto LABEL_20;
    }
    if ( (unsigned __int16)result < a3 )
      LOWORD(v14) = ++a5;
LABEL_8:
    if ( v11 != 64 )
      break;
    NtfsCompactCachedRuns(a1, a2, a3, v6, v5);
  }
  v15 = (unsigned __int16 *)(v9 + 4LL * (unsigned __int16)v14);
  result = *(unsigned __int16 *)((char *)a2 + v10);
  if ( (unsigned __int16)v14 < (unsigned __int16)result )
    result = (__int64)memmove(
                        v15 + 2,
                        (const void *)(v9 + 4LL * (unsigned __int16)v14),
                        4LL * ((unsigned __int16)result - (unsigned __int16)v14));
  *v15 = a3;
  v15[1] = v6;
  ++*(_WORD *)((char *)a2 + v10);
  return result;
}
