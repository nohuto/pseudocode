/*
 * XREFs of Template_qbqbqqqq @ 0x1C016848C
 * Callers:
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C008A548 (IppTraceNeighborChangeNotificationEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqbqqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-81h] BYREF
  int v13; // [rsp+48h] [rbp-69h]
  int v14; // [rsp+4Ch] [rbp-65h]
  int *v15; // [rsp+50h] [rbp-61h]
  __int64 v16; // [rsp+58h] [rbp-59h]
  __int64 v17; // [rsp+60h] [rbp-51h]
  int v18; // [rsp+68h] [rbp-49h]
  int v19; // [rsp+6Ch] [rbp-45h]
  char *v20; // [rsp+70h] [rbp-41h]
  __int64 v21; // [rsp+78h] [rbp-39h]
  char *v22; // [rsp+80h] [rbp-31h]
  __int64 v23; // [rsp+88h] [rbp-29h]
  char *v24; // [rsp+90h] [rbp-21h]
  __int64 v25; // [rsp+98h] [rbp-19h]
  char *v26; // [rsp+A0h] [rbp-11h]
  __int64 v27; // [rsp+A8h] [rbp-9h]
  int v28; // [rsp+F8h] [rbp+47h] BYREF

  v28 = a4;
  UserData[0] = &v28;
  UserData[2] = a5;
  v15 = &a6;
  v17 = a7;
  v18 = a6;
  v20 = &a8;
  v22 = &a9;
  v24 = &a10;
  v26 = &a11;
  v13 = a4;
  v14 = 0;
  v19 = 0;
  UserData[1] = 4LL;
  v16 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_NEIGHBOR_CHANGE_NOTIFICATION,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
