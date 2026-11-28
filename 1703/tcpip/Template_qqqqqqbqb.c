/*
 * XREFs of Template_qqqqqqbqb @ 0x1C017A454
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00033F0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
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
  _QWORD UserData[13]; // [rsp+30h] [rbp-99h] BYREF
  int v14; // [rsp+98h] [rbp-31h]
  int v15; // [rsp+9Ch] [rbp-2Dh]
  int *v16; // [rsp+A0h] [rbp-29h]
  __int64 v17; // [rsp+A8h] [rbp-21h]
  __int64 v18; // [rsp+B0h] [rbp-19h]
  int v19; // [rsp+B8h] [rbp-11h]
  int v20; // [rsp+BCh] [rbp-Dh]
  int v21; // [rsp+108h] [rbp+3Fh] BYREF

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
