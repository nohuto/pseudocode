/*
 * XREFs of Template_qbxbhxx @ 0x1C014DE68
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     LruCleanupDpcRoutine @ 0x1C0072630 (LruCleanupDpcRoutine.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C007EFA4 (WfpAlepDeleteEntryFromTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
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
  _QWORD UserData[3]; // [rsp+30h] [rbp-69h] BYREF
  int v12; // [rsp+48h] [rbp-51h]
  int v13; // [rsp+4Ch] [rbp-4Dh]
  char *v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-41h]
  __int64 v16; // [rsp+60h] [rbp-39h]
  int v17; // [rsp+68h] [rbp-31h]
  int v18; // [rsp+6Ch] [rbp-2Dh]
  char *v19; // [rsp+70h] [rbp-29h]
  __int64 v20; // [rsp+78h] [rbp-21h]
  char *v21; // [rsp+80h] [rbp-19h]
  __int64 v22; // [rsp+88h] [rbp-11h]
  char *v23; // [rsp+90h] [rbp-9h]
  __int64 v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+E8h] [rbp+4Fh] BYREF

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
