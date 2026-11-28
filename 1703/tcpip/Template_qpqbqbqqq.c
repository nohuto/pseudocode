/*
 * XREFs of Template_qpqbqbqqq @ 0x1C011B494
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0096B28 (RawSendMessagesOnPathCreation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qpqbqbqqq(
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
        char a12)
{
  int v13; // [rsp+30h] [rbp-A9h] BYREF
  _QWORD UserData[7]; // [rsp+40h] [rbp-99h] BYREF
  int v15; // [rsp+78h] [rbp-61h]
  int v16; // [rsp+7Ch] [rbp-5Dh]
  int *v17; // [rsp+80h] [rbp-59h]
  __int64 v18; // [rsp+88h] [rbp-51h]
  __int64 v19; // [rsp+90h] [rbp-49h]
  int v20; // [rsp+98h] [rbp-41h]
  int v21; // [rsp+9Ch] [rbp-3Dh]
  int *v22; // [rsp+A0h] [rbp-39h]
  __int64 v23; // [rsp+A8h] [rbp-31h]
  char *v24; // [rsp+B0h] [rbp-29h]
  __int64 v25; // [rsp+B8h] [rbp-21h]
  char *v26; // [rsp+C0h] [rbp-19h]
  __int64 v27; // [rsp+C8h] [rbp-11h]
  int v28; // [rsp+118h] [rbp+3Fh] BYREF

  v28 = a4;
  UserData[0] = &v28;
  v16 = 0;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = a7;
  v15 = a6;
  v17 = &a8;
  v19 = a9;
  v20 = a8;
  v22 = &v13;
  v24 = &a11;
  v26 = &a12;
  v21 = 0;
  v13 = -1073741634;
  UserData[1] = 4LL;
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  v18 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCPIP_AOAC_FAILFAST, a3, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
