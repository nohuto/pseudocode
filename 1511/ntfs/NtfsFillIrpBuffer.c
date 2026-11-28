/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C0020540
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0010720 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsFixDataError @ 0x1C00203C8 (NtfsFixDataError.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C000B3F4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsFillMdl @ 0x1C0021174 (NtfsFillMdl.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  char *v9; // rax

  v5 = a4;
  v9 = (char *)NtfsMapUserBufferNoRaise(a2, 16);
  if ( v9 )
    return memset(&v9[v5], a5, a3);
  else
    return (void *)NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), a3, (unsigned int)v5, a5);
}
