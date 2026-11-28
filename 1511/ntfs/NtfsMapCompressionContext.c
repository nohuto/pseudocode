/*
 * XREFs of NtfsMapCompressionContext @ 0x1C000B384
 * Callers:
 *     NtfsFinishBuffers @ 0x1C00024F0 (NtfsFinishBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0010720 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C000B3F4 (NtfsMapUserBufferNoRaise.c)
 */

PVOID __fastcall NtfsMapCompressionContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  PVOID result; // rax

  v4 = 16LL;
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    v4 = 32LL;
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
      return *(PVOID *)(v5 + 24);
    else
      return MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, (unsigned int)v4 | 0x40000000);
  }
  else
  {
    result = *(PVOID *)(a1 + 56);
    if ( !result )
      return (PVOID)NtfsMapUserBufferNoRaise(a2, v4);
  }
  return result;
}
