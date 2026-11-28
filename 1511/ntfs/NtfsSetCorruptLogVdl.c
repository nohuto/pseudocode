/*
 * XREFs of NtfsSetCorruptLogVdl @ 0x1C0144C80
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C0144864 (NtfsFormatCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  __int64 v4; // rsi
  int v8; // r8d

  v3 = 0;
  v4 = a3;
  if ( *(_QWORD *)(a2 + 32) < a3 )
    v4 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) >= v4 )
  {
LABEL_9:
    if ( (_BYTE)NtfsStatusDebugFlags && v3 )
    {
      v8 = 4392008;
      goto LABEL_15;
    }
    return v3;
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 4391975);
  *(_QWORD *)(a2 + 40) = v4;
  if ( NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
  {
    v3 = CcSetFileSizesEx(*(PFILE_OBJECT *)(a2 + 264), (PCC_FILE_SIZES)(a2 + 24));
    goto LABEL_9;
  }
  v3 = -1073739765;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 4391994;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v3, v8);
  }
  return v3;
}
