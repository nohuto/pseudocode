/*
 * XREFs of Template_qqqxxqqqqq @ 0x1C012C420
 * Callers:
 *     TcpMppStartEpoch @ 0x1C012BC3C (TcpMppStartEpoch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqxxqqqqq(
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
        char a13)
{
  _QWORD UserData[20]; // [rsp+30h] [rbp-A1h] BYREF
  int v15; // [rsp+108h] [rbp+37h] BYREF

  v15 = a4;
  UserData[0] = &v15;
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
  UserData[7] = 8LL;
  UserData[9] = 8LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  UserData[19] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_MPP_START_EPOCH,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
