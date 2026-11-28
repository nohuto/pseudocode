/*
 * XREFs of Template_qqqxxqqq @ 0x1C012C348
 * Callers:
 *     TcpMppStopEpoch @ 0x1C012C17C (TcpMppStopEpoch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqxxqqq(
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
        char a11)
{
  _QWORD UserData[16]; // [rsp+30h] [rbp-71h] BYREF
  int v13; // [rsp+E8h] [rbp+47h] BYREF

  v13 = a4;
  UserData[0] = &v13;
  UserData[1] = 4LL;
  UserData[3] = 4LL;
  UserData[2] = &a5;
  UserData[5] = 4LL;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[7] = 8LL;
  UserData[9] = 8LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_MPP_STOP_EPOCH,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
