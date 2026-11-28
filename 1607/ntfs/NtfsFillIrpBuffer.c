/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C0002538
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0008910 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 * Callees:
 *     NtfsFillMdl @ 0x1C0001778 (NtfsFillMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0002CB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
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
