/*
 * XREFs of Template_pqqt @ 0x1C003EE80
 * Callers:
 *     NtfsReadFileRecord @ 0x1C00D2D80 (NtfsReadFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqt(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  _QWORD UserData[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v5; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v7; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  __int64 v9; // [rsp+B8h] [rbp+38h] BYREF
  va_list va2; // [rsp+B8h] [rbp+38h]
  va_list va3; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  UserData[3] = 4LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &MFT_RECORD_READ, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
