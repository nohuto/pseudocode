/*
 * XREFs of Template_ixqzr2 @ 0x1C003B888
 * Callers:
 *     NtfsSetupSubrequest @ 0x1C0010D90 (NtfsSetupSubrequest.c)
 *     NtfsSingleAsync @ 0x1C0018184 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C0024428 (NtfsPagingFileIo.c)
 *     NtfsDecryptBuffers @ 0x1C00396DC (NtfsDecryptBuffers.c)
 *     NtfsEncryptBuffers @ 0x1C0039AD4 (NtfsEncryptBuffers.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0039F28 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsQueryIdInfo @ 0x1C0104A18 (NtfsQueryIdInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

NTSTATUS Template_ixqzr2(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  int v4; // [rsp+30h] [rbp-21h] BYREF
  _QWORD UserData[8]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v6; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  va_list va1; // [rsp+C0h] [rbp+6Fh] BYREF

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
