/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x1C0019D9C
 * Callers:
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01068C0 (NtfsAddOpenAttributeForScb.c)
 *     AnalysisPass @ 0x1C01CF170 (AnalysisPass.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0019CD4 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int16 *v6; // r8
  __int16 v7; // dx
  _DWORD *v8; // rbx
  __int64 v9; // r9
  int v11; // r8d
  int v12; // eax
  _DWORD *v13; // r14
  int v14; // ebp

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = a2;
  if ( (v2[3] & 1) != 0 )
  {
    if ( a2 && a2 <= v2[1] )
      goto LABEL_5;
  }
  else if ( a2 >= 0x18 )
  {
    v5 = *v2;
    if ( a2 < (unsigned int)v5 * v2[1] + 24 && !(((unsigned __int64)a2 - 24) % v5) )
      goto LABEL_5;
  }
  v11 = v2[1];
  if ( (v2[3] & 1) != 0 )
  {
    v12 = a2 - v11;
  }
  else
  {
    v11 = *v2 * v11 + 24;
    v12 = (a2 - v11) / *v2 + 1;
  }
  NtfsExtendRestartTable(a1, v12, v11);
  v2 = *(unsigned __int16 **)(a1 + 208);
LABEL_5:
  v6 = *(unsigned __int16 **)(a1 + 208);
  v7 = v6[3] & 1;
  if ( v7 )
    v8 = (_DWORD *)((char *)v6 + ((_DWORD)v3 - 1) * (unsigned int)*v6 + 24);
  else
    v8 = (_DWORD *)((char *)v6 + v3);
  if ( *v8 != -1 )
  {
    v9 = *((unsigned int *)v2 + 4);
    if ( v7 )
      v8 = (_DWORD *)((char *)v6 + ((_DWORD)v9 - 1) * (unsigned int)*v6 + 24);
    else
      v8 = (_DWORD *)((char *)v6 + v9);
    if ( (_DWORD)v9 == (_DWORD)v3 )
    {
      *((_DWORD *)v2 + 4) = *v8;
    }
    else
    {
      do
      {
        v13 = v8;
        v14 = v9;
        v9 = (unsigned int)*v8;
        if ( (v6[3] & 1) != 0 )
        {
          if ( !(_DWORD)v9 || (unsigned int)v9 > v6[1] )
            goto LABEL_35;
          v8 = (_DWORD *)((char *)v6 + ((_DWORD)v9 - 1) * (unsigned int)*v6 + 24);
        }
        else
        {
          if ( (unsigned int)v9 < 0x18
            || (unsigned int)v9 >= v6[1] * (unsigned int)*v6 + 24
            || (v9 - 24) % (unsigned __int64)*v6 )
          {
LABEL_35:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447649LL);
            ExRaiseStatus(-1073741774);
          }
          v8 = (_DWORD *)((char *)v6 + v9);
        }
      }
      while ( (_DWORD)v9 != (_DWORD)v3 );
      *v13 = *v8;
      if ( *((_DWORD *)v2 + 5) == (_DWORD)v9 )
        *((_DWORD *)v2 + 5) = v14;
    }
    if ( !*((_DWORD *)v2 + 4) )
      *((_DWORD *)v2 + 5) = 0;
    memset(v8, 0, *v2);
    *v8 = -1;
    ++v2[2];
  }
  return v8;
}
