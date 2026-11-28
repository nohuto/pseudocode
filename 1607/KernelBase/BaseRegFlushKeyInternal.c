/*
 * XREFs of BaseRegFlushKeyInternal @ 0x1800CC718
 * Callers:
 *     RegFlushKey @ 0x1800722A0 (RegFlushKey.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall BaseRegFlushKeyInternal(void *a1)
{
  NTSTATUS v1; // eax

  if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
    return 0;
  v1 = NtFlushKey(a1);
  return RtlNtStatusToDosError(v1);
}
