/*
 * XREFs of NtfsMapCompressionContext @ 0x1C0012B60
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C000F880 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFinishBuffers @ 0x1C001BEF0 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0012BD4 (NtfsMapUserBufferNoRaise.c)
 */

PVOID __fastcall NtfsMapCompressionContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  PVOID result; // rax

  v4 = *(_QWORD *)(a1 + 48);
  v5 = (*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16;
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
