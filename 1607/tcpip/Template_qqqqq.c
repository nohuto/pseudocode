/*
 * XREFs of Template_qqqqq @ 0x1C0127110
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0019758 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C001981C (TcpUpdateBacklogTcbSend.c)
 *     IppTimerEvaluateMode @ 0x1C0024BC8 (IppTimerEvaluateMode.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     OlmProcessRscStateChange @ 0x1C00BFFC0 (OlmProcessRscStateChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+B8h] [rbp+5Fh] BYREF

  v10 = a4;
  UserData[0] = &v10;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
