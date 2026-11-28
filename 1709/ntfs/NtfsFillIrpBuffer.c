/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C00175A8
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00131C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFixDataError @ 0x1C0028088 (NtfsFixDataError.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFillMdl @ 0x1C0001EC0 (NtfsFillMdl.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00179A4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

char *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  __int64 v9; // rax

  v5 = a4;
  v9 = NtfsMapUserBufferNoRaise(a2, 16LL);
  if ( v9 )
    return (char *)memset((void *)(v9 + v5), a5, a3);
  else
    return NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), a3, v5, a5);
}
