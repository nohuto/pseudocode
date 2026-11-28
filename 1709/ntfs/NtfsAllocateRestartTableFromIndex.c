/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x1C0026140
 * Callers:
 *     AnalysisPass @ 0x1C00A6E98 (AnalysisPass.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C014017C (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C00284E4 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // rdi
  __int64 v3; // rsi
  __int16 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int16 *v7; // r9
  unsigned __int16 v8; // r10
  _DWORD *v9; // rbx
  __int64 v10; // r8
  bool v12; // zf
  __int64 v13; // r8
  unsigned int v14; // eax
  _DWORD *v15; // r14
  int v16; // ebp

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = a2;
  v5 = v2[3] & 1;
  if ( v5 )
  {
    if ( a2 && a2 <= v2[1] )
      goto LABEL_5;
  }
  else if ( a2 >= 0x18 )
  {
    v6 = *v2;
    if ( a2 < (unsigned int)v6 * v2[1] + 24 && !(((unsigned __int64)a2 - 24) % v6) )
      goto LABEL_5;
  }
  v12 = v5 == 0;
  v13 = v2[1];
  if ( v12 )
  {
    v13 = *v2 * (unsigned int)v13 + 24;
    v14 = (a2 - (unsigned int)v13) / *v2 + 1;
  }
  else
  {
    v14 = a2 - v13;
  }
  NtfsExtendRestartTable(a1, v14, v13);
  v2 = *(unsigned __int16 **)(a1 + 208);
LABEL_5:
  v7 = *(unsigned __int16 **)(a1 + 208);
  v8 = v7[3];
  if ( (v8 & 1) != 0 )
    v9 = (_DWORD *)((char *)v7 + ((_DWORD)v3 - 1) * (unsigned int)*v7 + 24);
  else
    v9 = (_DWORD *)((char *)v7 + v3);
  if ( *v9 != -1 )
  {
    v10 = *((unsigned int *)v2 + 4);
    if ( (v8 & 1) != 0 )
      v9 = (_DWORD *)((char *)v7 + ((_DWORD)v10 - 1) * (unsigned int)*v7 + 24);
    else
      v9 = (_DWORD *)((char *)v7 + v10);
    if ( (_DWORD)v10 == (_DWORD)v3 )
    {
      *((_DWORD *)v2 + 4) = *v9;
    }
    else
    {
      do
      {
        v15 = v9;
        v16 = v10;
        v10 = (unsigned int)*v9;
        if ( (v7[3] & 1) != 0 )
        {
          if ( !(_DWORD)v10 || (unsigned int)v10 > v7[1] )
            goto LABEL_36;
          v9 = (_DWORD *)((char *)v7 + ((_DWORD)v10 - 1) * (unsigned int)*v7 + 24);
        }
        else
        {
          if ( (unsigned int)v10 < 0x18
            || (unsigned int)v10 >= v7[1] * (unsigned int)*v7 + 24
            || (v10 - 24) % (unsigned __int64)*v7 )
          {
LABEL_36:
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447647LL);
            ExRaiseStatus(-1073741774);
          }
          v9 = (_DWORD *)((char *)v7 + v10);
        }
      }
      while ( (_DWORD)v10 != (_DWORD)v3 );
      *v15 = *v9;
      if ( *((_DWORD *)v2 + 5) == (_DWORD)v10 )
        *((_DWORD *)v2 + 5) = v16;
    }
    if ( !*((_DWORD *)v2 + 4) )
      *((_DWORD *)v2 + 5) = 0;
    memset(v9, 0, *v2);
    *v9 = -1;
    ++v2[2];
  }
  return v9;
}
