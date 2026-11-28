/*
 * XREFs of Template_qqqqqqqqqqq @ 0x1C015DB60
 * Callers:
 *     IppUpdateInterface @ 0x1C008ED7C (IppUpdateInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqqqqqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14)
{
  _QWORD UserData[24]; // [rsp+30h] [rbp-C9h] BYREF
  int v16; // [rsp+128h] [rbp+2Fh] BYREF

  v16 = a4;
  UserData[0] = &v16;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = &a12;
  UserData[18] = &a13;
  UserData[20] = &a14;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  UserData[19] = 4LL;
  UserData[21] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_INTERFACE_PROPERY_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
