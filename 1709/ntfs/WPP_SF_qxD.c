/*
 * XREFs of WPP_SF_qxD @ 0x1C003E0DC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0016D34 (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023940 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00403AC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C00406C0 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsEnumOnMountToDeleteWorker @ 0x1C012FC40 (NtfsEnumOnMountToDeleteWorker.c)
 *     NtfsScrubData @ 0x1C01D072C (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qxD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           va2,
           4LL,
           0LL);
}
