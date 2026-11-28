/*
 * XREFs of McGenControlCallback @ 0x140056300
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 */

__int64 __fastcall McGenControlCallback(WMIDPREQUESTCODE a1, void **a2, ULONG *a3, PVOID a4)
{
  int v5; // r14d
  int v6; // ecx
  TRACEHANDLE TraceLoggerHandle; // rsi
  ULONG TraceEnableFlags; // edi
  UCHAR TraceEnableLevel; // bp
  unsigned int v11; // r9d
  __int64 v12; // rcx
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // al

  *a3 = 0;
  v5 = 0;
  v6 = a1 - 4;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 87LL;
    TraceLoggerHandle = 0LL;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
    if ( *((_WORD *)a2 + 21) )
      memset_0(a2[6], 0, 4LL * ((*((unsigned __int16 *)a2 + 21) - 1) / 32 + 1));
  }
  else
  {
    TraceLoggerHandle = GetTraceLoggerHandle(a4);
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(TraceLoggerHandle);
    v5 = 1;
    if ( !TraceEnableFlags )
      TraceEnableFlags = -1;
  }
  v11 = 0;
  a2[1] = (void *)TraceLoggerHandle;
  *((_BYTE *)a2 + 40) = TraceEnableLevel;
  *((_DWORD *)a2 + 8) = TraceEnableFlags;
  for ( *((_DWORD *)a2 + 9) = v5; v11 < *((unsigned __int16 *)a2 + 21); ++v11 )
  {
    v12 = *((_QWORD *)a2[7] + v11);
    v13 = *((_BYTE *)a2[8] + v11);
    v14 = *((_BYTE *)a2 + 40);
    if ( McGenPreVista )
    {
      if ( v13 > v14 && v14 || (_DWORD)v12 && ((unsigned int)v12 & (_DWORD)a2[4]) == 0 )
        goto LABEL_22;
    }
    else if ( v13 > v14 && v14
           || v12 && ((v12 & (unsigned __int64)a2[2]) == 0 || (void *)(v12 & (unsigned __int64)a2[3]) != a2[3]) )
    {
LABEL_22:
      *((_DWORD *)a2[6] + ((unsigned __int64)v11 >> 5)) &= ~(1 << (v11 & 0x1F));
      continue;
    }
    *((_DWORD *)a2[6] + ((unsigned __int64)v11 >> 5)) |= 1 << (v11 & 0x1F);
  }
  return 0LL;
}
