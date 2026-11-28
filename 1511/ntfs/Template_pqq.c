/*
 * XREFs of Template_pqq @ 0x1C0038A4C
 * Callers:
 *     NtfsAddToNewThread @ 0x1C002875C (NtfsAddToNewThread.c)
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

NTSTATUS Template_pqq(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  _QWORD UserData[6]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+98h] [rbp+28h] BYREF
  va_list va; // [rsp+98h] [rbp+28h]
  __int64 v7; // [rsp+A0h] [rbp+30h] BYREF
  va_list va1; // [rsp+A0h] [rbp+30h]
  va_list va2; // [rsp+A8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  UserData[3] = 4LL;
  va_copy((va_list)&UserData[4], va2);
  UserData[5] = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &WORKITEM_QUEUE_FAILURE, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
