/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x1C0026B94
 * Callers:
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0111DB4 (NtfsAddOpenAttributeForScb.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0021CF4 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 v5; // rcx
  int v6; // r8d
  ULONG v7; // eax
  unsigned __int16 *v8; // r8
  __int16 v9; // dx
  _DWORD *v10; // rdi
  __int64 v11; // r9
  __int16 v12; // r10
  _DWORD *v13; // r14
  int v14; // r11d
  unsigned __int64 v15; // rcx
  unsigned __int16 v16; // ax

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = a2;
  if ( (v2[3] & 1) != 0 )
  {
    if ( a2 && a2 <= v2[1] )
      goto LABEL_12;
  }
  else if ( a2 >= 0x18 )
  {
    v5 = *v2;
    if ( a2 < (unsigned int)v5 * v2[1] + 24 && !(((unsigned __int64)a2 - 24) % v5) )
      goto LABEL_12;
  }
  v6 = v2[1];
  if ( (v2[3] & 1) != 0 )
  {
    v7 = a2 - v6;
  }
  else
  {
    v6 = *v2 * v6 + 24;
    v7 = (a2 - v6) / *v2 + 1;
  }
  NtfsExtendRestartTable(a1, v7, v6);
  v2 = *(unsigned __int16 **)(a1 + 208);
LABEL_12:
  v8 = *(unsigned __int16 **)(a1 + 208);
  v9 = v8[3] & 1;
  if ( v9 )
    v10 = (_DWORD *)((char *)v8 + ((_DWORD)v3 - 1) * (unsigned int)*v8 + 24);
  else
    v10 = (_DWORD *)((char *)v8 + v3);
  if ( *v10 != -1 )
  {
    v11 = *((unsigned int *)v2 + 4);
    if ( v9 )
      v10 = (_DWORD *)((char *)v8 + ((_DWORD)v11 - 1) * (unsigned int)*v8 + 24);
    else
      v10 = (_DWORD *)((char *)v8 + v11);
    if ( (_DWORD)v11 == (_DWORD)v3 )
    {
      *((_DWORD *)v2 + 4) = *v10;
    }
    else
    {
      v12 = v8[3] & 1;
      do
      {
        v13 = v10;
        v14 = v11;
        v11 = (unsigned int)*v10;
        if ( v12 )
        {
          if ( !(_DWORD)v11 || (unsigned int)v11 > v8[1] )
            goto LABEL_25;
        }
        else if ( (unsigned int)v11 < 0x18
               || (v15 = *v8, (unsigned int)v11 >= (unsigned int)v15 * v8[1] + 24)
               || (v11 - 24) % v15 )
        {
LABEL_25:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447840LL);
          ExRaiseStatus(-1073741774);
        }
        if ( v12 )
          v10 = (_DWORD *)((char *)v8 + ((_DWORD)v11 - 1) * (unsigned int)*v8 + 24);
        else
          v10 = (_DWORD *)((char *)v8 + v11);
      }
      while ( (_DWORD)v11 != (_DWORD)v3 );
      *v13 = *v10;
      if ( *((_DWORD *)v2 + 5) == (_DWORD)v11 )
        *((_DWORD *)v2 + 5) = v14;
    }
    if ( !*((_DWORD *)v2 + 4) )
      *((_DWORD *)v2 + 5) = 0;
    if ( !*v2 || !v2[1] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447888LL);
      ExRaiseStatus(-1073741774);
    }
    memset(v10, 0, *v2);
    *v10 = -1;
    v16 = ++v2[2];
    if ( v16 == 0xFFFF || v16 > v2[1] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447898LL);
      ExRaiseStatus(-1073741774);
    }
  }
  return v10;
}
