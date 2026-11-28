/*
 * XREFs of Template_qbqqqqx @ 0x1C012B1F8
 * Callers:
 *     TcpCreateEndpoint @ 0x1C006AB00 (TcpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006B100 (TcpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqqqqx(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  int v11; // [rsp+30h] [rbp-69h] BYREF
  _QWORD UserData[14]; // [rsp+40h] [rbp-59h] BYREF

  UserData[0] = &v11;
  v11 = 0;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[1] = 4LL;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[2] = 0LL;
  UserData[3] = 0LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
