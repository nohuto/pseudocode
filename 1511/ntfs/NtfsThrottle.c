/*
 * XREFs of NtfsThrottle @ 0x1C0044598
 * Callers:
 *     NtfsOnDiskFull @ 0x1C017DCF4 (NtfsOnDiskFull.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsThrottle(__int64 a1, const STRING *a2)
{
  char v5; // [rsp+20h] [rbp-18h]

  v5 = 0;
  if ( MEMORY[0xFFFFF78000000014] - 36000000000LL <= *(_QWORD *)a1 )
  {
    if ( *(_WORD *)(a1 + 40) >= 0xAu || a2 && RtlEqualString((const STRING *)(a1 + 8), a2, 0) )
      return v5;
  }
  else
  {
    *(_QWORD *)a1 = MEMORY[0xFFFFF78000000014];
    *(_WORD *)(a1 + 40) = 0;
  }
  v5 = 1;
  ++*(_WORD *)(a1 + 40);
  if ( a2 )
    RtlCopyString((PSTRING)(a1 + 8), a2);
  return v5;
}
