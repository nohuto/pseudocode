/*
 * XREFs of NtfsMapCompressionContext @ 0x1C0002C40
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002F80 (NtfsFinishBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0008910 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0002CB0 (NtfsMapUserBufferNoRaise.c)
 */

PVOID __fastcall NtfsMapCompressionContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  PVOID result; // rax

  v4 = *(_QWORD *)(a1 + 48);
  v5 = 16LL;
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    v5 = 32LL;
  if ( v4 )
  {
    if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
      return *(PVOID *)(v4 + 24);
    else
      return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, (unsigned int)v5 | 0x40000000);
  }
  else
  {
    result = *(PVOID *)(a1 + 56);
    if ( !result )
      return (PVOID)NtfsMapUserBufferNoRaise(a2, v5);
  }
  return result;
}
