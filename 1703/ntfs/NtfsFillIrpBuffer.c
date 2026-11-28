/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C00223B0
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000F880 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0012BD4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsFillMdl @ 0x1C001CE6C (NtfsFillMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

char *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  char *v9; // rax

  v5 = a4;
  v9 = (char *)NtfsMapUserBufferNoRaise(a2, 16);
  if ( v9 )
    return (char *)memset(&v9[v5], a5, a3);
  else
    return NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), a3, v5, a5);
}
