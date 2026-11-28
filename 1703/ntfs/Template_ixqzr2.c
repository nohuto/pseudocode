/*
 * XREFs of Template_ixqzr2 @ 0x1C003C670
 * Callers:
 *     NtfsSetupSubrequest @ 0x1C00112B4 (NtfsSetupSubrequest.c)
 *     NtfsSingleAsync @ 0x1C001A924 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C00263D0 (NtfsPagingFileIo.c)
 *     NtfsDecryptBuffers @ 0x1C003B26C (NtfsDecryptBuffers.c)
 *     NtfsEncryptBuffers @ 0x1C003B680 (NtfsEncryptBuffers.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003BAF0 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsQueryIdInfo @ 0x1C01152E4 (NtfsQueryIdInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS Template_ixqzr2(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  int v4; // [rsp+30h] [rbp-31h] BYREF
  _QWORD UserData[10]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v6; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  va_list va1; // [rsp+D0h] [rbp+6Fh] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  va_copy((va_list)UserData, va);
  v4 = 0;
  va_copy((va_list)&UserData[2], va1);
  UserData[1] = 8LL;
  UserData[4] = &v4;
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  UserData[6] = 0LL;
  UserData[7] = 0LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
