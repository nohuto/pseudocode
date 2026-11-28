/*
 * XREFs of Template_pxxc @ 0x1C0005B80
 * Callers:
 *     PmIo @ 0x1C00012E0 (PmIo.c)
 *     PmWrite @ 0x1C00014D0 (PmWrite.c)
 *     PmGlobalDispatch @ 0x1C0001840 (PmGlobalDispatch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 */

NTSTATUS Template_pxxc(__int64 a1, __int64 a2, __int64 a3, ...)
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
  va_copy((va_list)&UserData[2], va1);
  UserData[3] = 8LL;
  va_copy((va_list)&UserData[4], va2);
  UserData[5] = 8LL;
  va_copy((va_list)&UserData[6], va3);
  UserData[7] = 1LL;
  return EtwWrite(Microsoft_Windows_PartitionHandle, &IdlePower, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
