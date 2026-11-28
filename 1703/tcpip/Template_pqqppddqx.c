/*
 * XREFs of Template_pqqppddqx @ 0x1C019C480
 * Callers:
 *     NdkpiGetCqResultsEx @ 0x1C0199E50 (NdkpiGetCqResultsEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqppddqx(
        _DWORD a1,
        _DWORD a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        ...)
{
  _QWORD UserData[20]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v12; // [rsp+108h] [rbp+3Fh] BYREF
  __int64 v13; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  va_list va1; // [rsp+148h] [rbp+7Fh] BYREF

  va_start(va1, a10);
  va_start(va, a10);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  UserData[0] = &v12;
  UserData[1] = 8LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  va_copy((va_list)&UserData[14], va);
  va_copy((va_list)&UserData[16], va1);
  UserData[5] = 4LL;
  UserData[7] = 8LL;
  UserData[9] = 8LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &NDKPI_CQ_RESULT_EX, a3, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
