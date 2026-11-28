/*
 * XREFs of Template_qqqqqxxiq @ 0x1C00BADD8
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     IppTimerReschedule @ 0x1C002CA70 (IppTimerReschedule.c)
 *     TcpPreValidatedReceive @ 0x1C003EE90 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpTimerReschedule @ 0x1C0060260 (TcpTimerReschedule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqxxiq(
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
        char a12)
{
  _QWORD UserData[18]; // [rsp+30h] [rbp-89h] BYREF
  int v14; // [rsp+F8h] [rbp+3Fh] BYREF

  v14 = a4;
  UserData[0] = &v14;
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
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 8LL;
  UserData[13] = 8LL;
  UserData[15] = 8LL;
  UserData[17] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_TIMER_DPC_RESCHEDULE,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
