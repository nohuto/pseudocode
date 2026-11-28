/*
 * XREFs of Template_pqqqqcxxqxqqq @ 0x1C0134128
 * Callers:
 *     CubicAckCallback @ 0x1C013390C (CubicAckCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqqcxxqxqqq(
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
        char a11,
        char a12,
        char a13,
        char a14,
        ...)
{
  _QWORD UserData[28]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+148h] [rbp+48h] BYREF
  __int64 v17; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va; // [rsp+1A0h] [rbp+A0h]
  va_list va1; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va1, a14);
  va_start(va, a14);
  v17 = va_arg(va1, _QWORD);
  v16 = a4;
  UserData[0] = &v16;
  UserData[1] = 8LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = &a12;
  UserData[18] = &a13;
  UserData[20] = &a14;
  va_copy((va_list)&UserData[22], va);
  va_copy((va_list)&UserData[24], va1);
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 1LL;
  UserData[13] = 8LL;
  UserData[15] = 8LL;
  UserData[17] = 4LL;
  UserData[19] = 8LL;
  UserData[21] = 4LL;
  UserData[23] = 4LL;
  UserData[25] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_CUBIC_DATA_TRANSFER_CUM_ACK,
           a3,
           0xDu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
