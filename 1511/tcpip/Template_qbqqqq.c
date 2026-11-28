/*
 * XREFs of Template_qbqqqq @ 0x1C01248E8
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0007060 (TcpTlProviderEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0007290 (TcpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  int v10; // [rsp+30h] [rbp-51h] BYREF
  _QWORD UserData[12]; // [rsp+40h] [rbp-41h] BYREF

  UserData[0] = &v10;
  v10 = 0;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[1] = 4LL;
  UserData[10] = &a9;
  UserData[2] = 0LL;
  UserData[3] = 0LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
