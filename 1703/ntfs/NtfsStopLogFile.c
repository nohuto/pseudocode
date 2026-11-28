/*
 * XREFs of NtfsStopLogFile @ 0x1C0159C9C
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     LfsCloseLogFile @ 0x1C020E4E0 (LfsCloseLogFile.c)
 */

__int64 __fastcall NtfsStopLogFile(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 result; // rax
  char v5; // di

  v3 = *(_QWORD *)(a1 + 224);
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
      LfsFlushToLsn(v3, NtfsLargeMax);
    }
    _InterlockedAnd((volatile signed __int32 *)(a1 + 4), 0xFFFFEFFF);
    LOBYTE(a2) = v5;
    return LfsCloseLogFile(v3, a2);
  }
  return result;
}
