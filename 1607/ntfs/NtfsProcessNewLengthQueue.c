/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x1C01C54C8
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01A9270 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1C00B14E8 (NtOfsPostNewLength.c)
 */

__int64 __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 && !a2 )
    result = NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL));
  *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  return result;
}
