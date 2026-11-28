/*
 * XREFs of NtfsStopLogFile @ 0x1C01A9548
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     LfsCloseLogFile @ 0x1C0203348 (LfsCloseLogFile.c)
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
