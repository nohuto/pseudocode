/*
 * XREFs of Template_qqqbqbqq @ 0x1C0117350
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0004204 (RawReceiveDatagrams.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0031E10 (UdpDeliverDatagrams.c)
 *     UdpBeginMessageIndication @ 0x1C00323F0 (UdpBeginMessageIndication.c)
 *     InetInspectReceiveDiscard @ 0x1C005A284 (InetInspectReceiveDiscard.c)
 *     TcpLogPacketDiscard @ 0x1C0077904 (TcpLogPacketDiscard.c)
 *     RawDeliverDatagrams @ 0x1C00A66CC (RawDeliverDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqbqbqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-81h] BYREF
  int v13; // [rsp+68h] [rbp-49h]
  int v14; // [rsp+6Ch] [rbp-45h]
  int *v15; // [rsp+70h] [rbp-41h]
  __int64 v16; // [rsp+78h] [rbp-39h]
  __int64 v17; // [rsp+80h] [rbp-31h]
  int v18; // [rsp+88h] [rbp-29h]
  int v19; // [rsp+8Ch] [rbp-25h]
  char *v20; // [rsp+90h] [rbp-21h]
  __int64 v21; // [rsp+98h] [rbp-19h]
  char *v22; // [rsp+A0h] [rbp-11h]
  __int64 v23; // [rsp+A8h] [rbp-9h]
  int v24; // [rsp+F8h] [rbp+47h] BYREF

  v24 = a4;
  UserData[0] = &v24;
  UserData[1] = 4LL;
  v14 = 0;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = a7;
  v13 = a6;
  v15 = &a8;
  v17 = a9;
  v18 = a8;
  v20 = &a10;
  v22 = &a11;
  v19 = 0;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  v16 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_TRANSPORT_PACKET_DROPS,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
