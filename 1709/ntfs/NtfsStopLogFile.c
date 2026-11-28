/*
 * XREFs of NtfsStopLogFile @ 0x1C01202E8
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     LfsCloseLogFile @ 0x1C012A5C4 (LfsCloseLogFile.c)
 */

__int64 __fastcall NtfsStopLogFile(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  volatile signed __int32 *v3; // rdi
  __int64 result; // rax
  char v5; // bl

  v2 = *(_QWORD *)(a1 + 224);
  v3 = (volatile signed __int32 *)(a1 + 4);
  result = *(unsigned int *)(a1 + 4);
  if ( (result & 0x1000) != 0 )
  {
    if ( (result & 0x2000000) != 0 || (result & 0x8000000) != 0 )
    {
      v5 = 1;
    }
    else
    {
      v5 = 0;
      LfsFlushToLsn(v2, NtfsLargeMax);
    }
    _InterlockedAnd(v3, 0xFFFFEFFF);
    LOBYTE(a2) = v5;
    return LfsCloseLogFile(v2, a2);
  }
  return result;
}
