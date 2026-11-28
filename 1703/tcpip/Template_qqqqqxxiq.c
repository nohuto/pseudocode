/*
 * XREFs of Template_qqqqqxxiq @ 0x1C00BE610
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0023D50 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     IppTimerReschedule @ 0x1C0049C8C (IppTimerReschedule.c)
 *     TcpTimerReschedule @ 0x1C00604BC (TcpTimerReschedule.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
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
  _QWORD UserData[20]; // [rsp+30h] [rbp-99h] BYREF
  int v14; // [rsp+108h] [rbp+3Fh] BYREF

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
