/*
 * XREFs of Template_ph @ 0x1C003E860
 * Callers:
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_ph(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-30h] BYREF

  v7[0] = &v6;
  v6 = 0LL;
  v7[2] = &a5;
  v7[1] = 8LL;
  v7[3] = 2LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &NTFS_LOG_FILE_FULL, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v7);
}
