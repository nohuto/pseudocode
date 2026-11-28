/*
 * XREFs of Template_qbbbqqqq @ 0x1C0172884
 * Callers:
 *     IppTraceSourceAddressSelection @ 0x1C0172514 (IppTraceSourceAddressSelection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbbbqqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-71h] BYREF
  int v13; // [rsp+48h] [rbp-59h]
  int v14; // [rsp+4Ch] [rbp-55h]
  __int64 v15; // [rsp+50h] [rbp-51h]
  int v16; // [rsp+58h] [rbp-49h]
  int v17; // [rsp+5Ch] [rbp-45h]
  __int64 v18; // [rsp+60h] [rbp-41h]
  int v19; // [rsp+68h] [rbp-39h]
  int v20; // [rsp+6Ch] [rbp-35h]
  char *v21; // [rsp+70h] [rbp-31h]
  __int64 v22; // [rsp+78h] [rbp-29h]
  char *v23; // [rsp+80h] [rbp-21h]
  __int64 v24; // [rsp+88h] [rbp-19h]
  char *v25; // [rsp+90h] [rbp-11h]
  __int64 v26; // [rsp+98h] [rbp-9h]
  char *v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+A8h] [rbp+7h]
  int v29; // [rsp+E8h] [rbp+47h] BYREF

  v29 = a4;
  UserData[0] = &v29;
  UserData[2] = a5;
  v15 = a6;
  v18 = a7;
  v21 = &a8;
  v23 = &a9;
  v25 = &a10;
  v27 = &a11;
  v13 = a4;
  v16 = a4;
  v19 = a4;
  v14 = 0;
  v17 = 0;
  v20 = 0;
  UserData[1] = 4LL;
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_SOURCE_ADDRESS_SELECTION,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
