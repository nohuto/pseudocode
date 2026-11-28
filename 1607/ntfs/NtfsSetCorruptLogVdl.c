/*
 * XREFs of NtfsSetCorruptLogVdl @ 0x1C0181A9C
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C01814F4 (NtfsFormatCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, signed __int64 a3)
{
  unsigned __int32 v3; // esi
  signed __int64 v4; // rdi
  int v7; // edx
  signed __int64 v8; // rcx
  bool v9; // zf
  signed __int64 v10; // rsi

  v3 = 0;
  v4 = a3;
  if ( *(_QWORD *)(a2 + 32) < a3 )
    v4 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) >= v4 )
    goto LABEL_30;
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 4391975LL);
  v7 = *(_DWORD *)(a2 + 184);
  if ( (v7 & 0x20000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 448);
    if ( v8 < v4 )
    {
      v9 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      goto LABEL_21;
    }
    if ( *(_QWORD *)(a2 + 40) > v4 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v4 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v10 = (v4 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v10 < v8 )
        {
          if ( (v7 & 0x200) != 0 && v8 != v10 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 4391975LL);
          *(_QWORD *)(a2 + 448) = v10;
        }
        goto LABEL_25;
      }
      if ( (v7 & 0x200) == 0 )
        goto LABEL_24;
      v9 = v8 == v4;
LABEL_21:
      if ( !v9 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 4391975LL);
LABEL_24:
      *(_QWORD *)(a2 + 448) = v4;
    }
  }
LABEL_25:
  *(_QWORD *)(a2 + 40) = v4;
  if ( !NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 4391994LL);
    return 3221227531LL;
  }
  v3 = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), (struct _CC_FILE_SIZES *)(a2 + 24));
LABEL_30:
  if ( NtfsStatusDebugFlags && v3 )
    NtfsStatusTraceAndDebugInternal(0LL, v3, 4392008LL);
  return v3;
}
