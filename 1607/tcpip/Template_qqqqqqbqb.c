/*
 * XREFs of Template_qqqqqqbqb @ 0x1C0174CC0
 * Callers:
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqqbqb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  _QWORD UserData[13]; // [rsp+30h] [rbp-89h] BYREF
  int v14; // [rsp+98h] [rbp-21h]
  int v15; // [rsp+9Ch] [rbp-1Dh]
  int *v16; // [rsp+A0h] [rbp-19h]
  __int64 v17; // [rsp+A8h] [rbp-11h]
  __int64 v18; // [rsp+B0h] [rbp-9h]
  int v19; // [rsp+B8h] [rbp-1h]
  int v20; // [rsp+BCh] [rbp+3h]
  int v21; // [rsp+F8h] [rbp+3Fh] BYREF

  v21 = a4;
  UserData[0] = &v21;
  UserData[1] = 4LL;
  v15 = 0;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  v20 = 0;
  UserData[8] = &a8;
  UserData[3] = 4LL;
  UserData[10] = &a9;
  UserData[12] = a10;
  v14 = a9;
  v16 = &a11;
  v18 = a12;
  v19 = a11;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  v17 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &ICMP_SEND_RECV,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
