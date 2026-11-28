/*
 * XREFs of McTemplateK0qqqbqbqq @ 0x1C011D908
 * Callers:
 *     RawDeliverDatagrams @ 0x1C001406C (RawDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     RawReceiveDatagrams @ 0x1C007C470 (RawReceiveDatagrams.c)
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C009F81C (InetInspectReceiveDiscard.c)
 *     TcpLogPacketDiscard @ 0x1C00AAB6C (TcpLogPacketDiscard.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0qqqbqbqq(
        REGHANDLE *a1,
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
  _BYTE v12[16]; // [rsp+30h] [rbp-81h] BYREF
  int *v13; // [rsp+40h] [rbp-71h]
  __int64 v14; // [rsp+48h] [rbp-69h]
  char *v15; // [rsp+50h] [rbp-61h]
  __int64 v16; // [rsp+58h] [rbp-59h]
  int *v17; // [rsp+60h] [rbp-51h]
  __int64 v18; // [rsp+68h] [rbp-49h]
  __int64 v19; // [rsp+70h] [rbp-41h]
  int v20; // [rsp+78h] [rbp-39h]
  int v21; // [rsp+7Ch] [rbp-35h]
  int *v22; // [rsp+80h] [rbp-31h]
  __int64 v23; // [rsp+88h] [rbp-29h]
  __int64 v24; // [rsp+90h] [rbp-21h]
  int v25; // [rsp+98h] [rbp-19h]
  int v26; // [rsp+9Ch] [rbp-15h]
  char *v27; // [rsp+A0h] [rbp-11h]
  __int64 v28; // [rsp+A8h] [rbp-9h]
  char *v29; // [rsp+B0h] [rbp-1h]
  __int64 v30; // [rsp+B8h] [rbp+7h]
  int v31; // [rsp+F8h] [rbp+47h] BYREF

  v31 = a4;
  v14 = 4LL;
  v21 = 0;
  v13 = &v31;
  v26 = 0;
  v15 = &a5;
  v16 = 4LL;
  v17 = &a6;
  v19 = a7;
  v20 = a6;
  v22 = &a8;
  v24 = a9;
  v25 = a8;
  v27 = &a10;
  v29 = &a11;
  v18 = 4LL;
  v23 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  return McGenEventWriteKM(
           a1,
           &TCPIP_TRANSPORT_PACKET_DROPS,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (_EVENT_DATA_DESCRIPTOR *)v12);
}
