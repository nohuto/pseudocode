/*
 * XREFs of Template_qqhh @ 0x1C012AA48
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00B79F0 (TcpPortReservationWorkQueueRoutine.c)
 *     AcquirePortReservationWithFlags @ 0x1C00B8C98 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqhh(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-21h] BYREF
  int v9; // [rsp+B8h] [rbp+67h] BYREF

  v9 = a4;
  UserData[0] = &v9;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[3] = 4LL;
  UserData[5] = 2LL;
  UserData[7] = 2LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
