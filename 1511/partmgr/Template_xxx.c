/*
 * XREFs of Template_xxx @ 0x1C0008CA0
 * Callers:
 *     PmUpdateIoPower @ 0x1C00054CC (PmUpdateIoPower.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 */

NTSTATUS Template_xxx(__int64 a1, __int64 a2, __int64 a3, ...)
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
  UserData[3] = 8LL;
  va_copy((va_list)&UserData[4], va2);
  UserData[5] = 8LL;
  return EtwWrite(Microsoft_Windows_PartitionHandle, &RaceCompletion, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
