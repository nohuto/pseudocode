/*
 * XREFs of NtfsSetCorruptLogVdl @ 0x1C01675F0
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C01671DC (NtfsFormatCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, signed __int64 a3)
{
  unsigned __int32 v3; // esi
  signed __int64 v4; // rdi
  int v7; // edx
  signed __int64 v9; // rcx
  bool v10; // zf
  signed __int64 v11; // rsi

  v3 = 0;
  v4 = a3;
  if ( *(_QWORD *)(a2 + 32) < a3 )
    v4 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) >= v4 )
    goto LABEL_10;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 4391977LL);
  v7 = *(_DWORD *)(a2 + 184);
  if ( (v7 & 0x20000) == 0 )
    goto LABEL_8;
  v9 = *(_QWORD *)(a2 + 448);
  if ( v9 < v4 )
  {
    v10 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    goto LABEL_25;
  }
  if ( *(_QWORD *)(a2 + 40) <= v4 )
    goto LABEL_8;
  if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (v7 & 0x200) == 0 )
    {
LABEL_28:
      *(_QWORD *)(a2 + 448) = v4;
      goto LABEL_8;
    }
    v10 = v9 == v4;
LABEL_25:
    if ( !v10 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4391977LL);
    goto LABEL_28;
  }
  v11 = (v4 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( v11 < v9 )
  {
    if ( (v7 & 0x200) != 0 && v9 != v11 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 4391977LL);
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_8:
  *(_QWORD *)(a2 + 40) = v4;
  if ( NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
  {
    v3 = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
LABEL_10:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v3 )
        NtfsStatusTraceAndDebugInternal(0LL, v3, 4392011LL);
    }
    return v3;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4391996LL);
  return 3221227531LL;
}
