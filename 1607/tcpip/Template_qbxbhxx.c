/*
 * XREFs of Template_qbxbhxx @ 0x1C014EF54
 * Callers:
 *     LruCleanupDpcRoutine @ 0x1C0016290 (LruCleanupDpcRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0082A90 (WfpAlepDeleteEntryFromTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbxbhxx(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+48h] [rbp-41h]
  int v13; // [rsp+4Ch] [rbp-3Dh]
  char *v14; // [rsp+50h] [rbp-39h]
  __int64 v15; // [rsp+58h] [rbp-31h]
  __int64 v16; // [rsp+60h] [rbp-29h]
  int v17; // [rsp+68h] [rbp-21h]
  int v18; // [rsp+6Ch] [rbp-1Dh]
  char *v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+78h] [rbp-11h]
  char *v21; // [rsp+80h] [rbp-9h]
  __int64 v22; // [rsp+88h] [rbp-1h]
  char *v23; // [rsp+90h] [rbp+7h]
  __int64 v24; // [rsp+98h] [rbp+Fh]
  int v25; // [rsp+D8h] [rbp+4Fh] BYREF

  v25 = a4;
  UserData[0] = &v25;
  UserData[2] = a5;
  v14 = &a6;
  v16 = a7;
  v19 = &a8;
  v21 = &a9;
  v23 = &a10;
  v12 = a4;
  v17 = a4;
  UserData[1] = 4LL;
  v13 = 0;
  v15 = 8LL;
  v18 = 0;
  v20 = 2LL;
  v22 = 8LL;
  v24 = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
