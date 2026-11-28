/*
 * XREFs of Template_qqbbqq @ 0x1C0168574
 * Callers:
 *     IppTraceNeighborDiscovery @ 0x1C0168230 (IppTraceNeighborDiscovery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqbbqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-51h] BYREF
  int v11; // [rsp+58h] [rbp-29h]
  int v12; // [rsp+5Ch] [rbp-25h]
  __int64 v13; // [rsp+60h] [rbp-21h]
  int v14; // [rsp+68h] [rbp-19h]
  int v15; // [rsp+6Ch] [rbp-15h]
  char *v16; // [rsp+70h] [rbp-11h]
  __int64 v17; // [rsp+78h] [rbp-9h]
  char *v18; // [rsp+80h] [rbp-1h]
  __int64 v19; // [rsp+88h] [rbp+7h]
  int v20; // [rsp+D8h] [rbp+57h] BYREF

  v20 = a4;
  UserData[0] = &v20;
  v11 = a5;
  v12 = 0;
  UserData[2] = &a5;
  UserData[4] = a6;
  v13 = a7;
  v16 = &a8;
  v18 = &a9;
  v14 = a5;
  v15 = 0;
  UserData[1] = 4LL;
  UserData[3] = 4LL;
  v17 = 4LL;
  v19 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_NEIGHBOR_DISCOVERY,
           &MICROSOFT_TCPIP_PROVIDER,
           6u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
