/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x1C01E1C48
 * Callers:
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01C7B00 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1C00B2DC4 (NtOfsPostNewLength.c)
 */

__int64 __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 && !a2 )
    result = NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL), a3);
  *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  return result;
}
