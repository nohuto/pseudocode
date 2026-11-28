/*
 * XREFs of Template_phzr1 @ 0x1C00419F8
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0025D30 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS Template_phzr1(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-40h] BYREF
  int v5; // [rsp+58h] [rbp-18h]
  int v6; // [rsp+5Ch] [rbp-14h]
  __int64 v7; // [rsp+98h] [rbp+28h] BYREF
  va_list va; // [rsp+98h] [rbp+28h]
  __int64 v9; // [rsp+A0h] [rbp+30h] BYREF
  va_list va1; // [rsp+A0h] [rbp+30h]
  __int64 v11; // [rsp+A8h] [rbp+38h]
  va_list va2; // [rsp+B0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  v11 = va_arg(va2, _QWORD);
  va_copy((va_list)UserData, va);
  v6 = 0;
  va_copy((va_list)&UserData[2], va1);
  UserData[4] = v11;
  UserData[1] = 8LL;
  v5 = 2 * (unsigned __int16)v9;
  UserData[3] = 2LL;
  return EtwWrite(
           Microsoft_Windows_NtfsHandle,
           &NTFS_ETW_EVENT_RUNDOWN_VOLUME_INFORMATION,
           a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
