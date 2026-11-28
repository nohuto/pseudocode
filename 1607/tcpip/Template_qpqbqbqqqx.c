/*
 * XREFs of Template_qpqbqbqqqx @ 0x1C011CDE0
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qpqbqbqqqx(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char a12,
        char a13)
{
  int v14; // [rsp+30h] [rbp-B1h] BYREF
  _QWORD UserData[7]; // [rsp+40h] [rbp-A1h] BYREF
  int v16; // [rsp+78h] [rbp-69h]
  int v17; // [rsp+7Ch] [rbp-65h]
  int *v18; // [rsp+80h] [rbp-61h]
  __int64 v19; // [rsp+88h] [rbp-59h]
  __int64 v20; // [rsp+90h] [rbp-51h]
  int v21; // [rsp+98h] [rbp-49h]
  int v22; // [rsp+9Ch] [rbp-45h]
  int *v23; // [rsp+A0h] [rbp-41h]
  __int64 v24; // [rsp+A8h] [rbp-39h]
  char *v25; // [rsp+B0h] [rbp-31h]
  __int64 v26; // [rsp+B8h] [rbp-29h]
  char *v27; // [rsp+C0h] [rbp-21h]
  __int64 v28; // [rsp+C8h] [rbp-19h]
  char *v29; // [rsp+D0h] [rbp-11h]
  __int64 v30; // [rsp+D8h] [rbp-9h]
  int v31; // [rsp+118h] [rbp+37h] BYREF

  v31 = a4;
  UserData[0] = &v31;
  v14 = -1073741634;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = a7;
  v16 = a6;
  v18 = &a8;
  v20 = a9;
  v21 = a8;
  v23 = &v14;
  v25 = &a11;
  v27 = &a12;
  v29 = &a13;
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  v17 = 0;
  v19 = 4LL;
  v22 = 0;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCPIP_AOAC_FAILFAST, a3, 0xAu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
