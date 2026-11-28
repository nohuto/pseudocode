/*
 * XREFs of Template_qbqqqq @ 0x1C012A8FC
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0057CD4 (TcpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0058060 (TcpCreateEndpointWorkQueueRoutine.c)
 *     IppTraceDisconnectInterface @ 0x1C015D6E0 (IppTraceDisconnectInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-51h] BYREF
  int v11; // [rsp+48h] [rbp-39h]
  int v12; // [rsp+4Ch] [rbp-35h]
  char *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  char *v15; // [rsp+60h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-19h]
  char *v17; // [rsp+70h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-9h]
  char *v19; // [rsp+80h] [rbp-1h]
  __int64 v20; // [rsp+88h] [rbp+7h]
  int v21; // [rsp+D8h] [rbp+57h] BYREF

  v21 = a4;
  UserData[0] = &v21;
  UserData[2] = a5;
  v13 = &a6;
  v15 = &a7;
  v17 = &a8;
  v19 = &a9;
  v11 = a4;
  UserData[1] = 4LL;
  v12 = 0;
  v14 = 4LL;
  v16 = 4LL;
  v18 = 4LL;
  v20 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
