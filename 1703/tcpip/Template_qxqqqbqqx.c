/*
 * XREFs of Template_qxqqqbqqx @ 0x1C0194648
 * Callers:
 *     FlStatus @ 0x1C008BB20 (FlStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qxqqqbqqx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11,
        char a12)
{
  int v13; // [rsp+30h] [rbp-B9h] BYREF
  int v14; // [rsp+38h] [rbp-B1h] BYREF
  int v15; // [rsp+40h] [rbp-A9h] BYREF
  _QWORD UserData[20]; // [rsp+50h] [rbp-99h] BYREF
  int v17; // [rsp+128h] [rbp+3Fh] BYREF

  v17 = a4;
  UserData[0] = &v17;
  UserData[1] = 4LL;
  v15 = 0;
  UserData[2] = &a5;
  v14 = 0;
  UserData[4] = &v13;
  UserData[6] = &v14;
  UserData[8] = &v15;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = &a12;
  v13 = 0;
  UserData[10] = 0LL;
  UserData[11] = 0LL;
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 8LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_INTERFACE_SPEED_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
