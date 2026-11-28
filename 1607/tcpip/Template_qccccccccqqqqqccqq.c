/*
 * XREFs of Template_qccccccccqqqqqccqq @ 0x1C011AD28
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x1C00C1E6C (TcpUpdateGlobalParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qccccccccqqqqqccqq(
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
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21)
{
  _QWORD UserData[36]; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+188h] [rbp+88h] BYREF

  v23 = a4;
  UserData[0] = &v23;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 1LL;
  UserData[4] = &a6;
  UserData[5] = 1LL;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = &a12;
  UserData[18] = &a13;
  UserData[20] = &a14;
  UserData[22] = &a15;
  UserData[24] = &a16;
  UserData[26] = &a17;
  UserData[28] = &a18;
  UserData[30] = &a19;
  UserData[32] = &a20;
  UserData[34] = &a21;
  UserData[7] = 1LL;
  UserData[9] = 1LL;
  UserData[11] = 1LL;
  UserData[13] = 1LL;
  UserData[15] = 1LL;
  UserData[17] = 1LL;
  UserData[19] = 4LL;
  UserData[21] = 4LL;
  UserData[23] = 4LL;
  UserData[25] = 4LL;
  UserData[27] = 4LL;
  UserData[29] = 1LL;
  UserData[31] = 1LL;
  UserData[33] = 4LL;
  UserData[35] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_GLOBAL_PARAMETERS,
           &MICROSOFT_TCPIP_PROVIDER,
           0x12u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
