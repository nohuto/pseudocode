/*
 * XREFs of Template_qxqqqbqqxq @ 0x1C015DE28
 * Callers:
 *     IppInterfaceRundown @ 0x1C00A4C3C (IppInterfaceRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qxqqqbqqxq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        int a8,
        __int64 a9,
        char a10,
        char a11,
        int a12,
        char a13)
{
  __int64 v14; // [rsp+30h] [rbp-C1h] BYREF
  _QWORD UserData[11]; // [rsp+40h] [rbp-B1h] BYREF
  int v16; // [rsp+98h] [rbp-59h]
  int v17; // [rsp+9Ch] [rbp-55h]
  char *v18; // [rsp+A0h] [rbp-51h]
  __int64 v19; // [rsp+A8h] [rbp-49h]
  char *v20; // [rsp+B0h] [rbp-41h]
  __int64 v21; // [rsp+B8h] [rbp-39h]
  __int64 *v22; // [rsp+C0h] [rbp-31h]
  __int64 v23; // [rsp+C8h] [rbp-29h]
  char *v24; // [rsp+D0h] [rbp-21h]
  __int64 v25; // [rsp+D8h] [rbp-19h]
  int v26; // [rsp+128h] [rbp+37h] BYREF

  v26 = a4;
  UserData[0] = &v26;
  UserData[1] = 4LL;
  v14 = 0LL;
  UserData[2] = &a5;
  v17 = 0;
  UserData[4] = &a6;
  UserData[3] = 8LL;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = a9;
  v16 = a8;
  v18 = &a10;
  v20 = &a11;
  v22 = &v14;
  v24 = &a13;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  v19 = 4LL;
  v21 = 4LL;
  v23 = 8LL;
  v25 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_INTERFACE_RUNDOWN,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
