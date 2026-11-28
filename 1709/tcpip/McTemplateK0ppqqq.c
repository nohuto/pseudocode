/*
 * XREFs of McTemplateK0ppqqq @ 0x1C011D868
 * Callers:
 *     TcpInspectFin @ 0x1C0003B20 (TcpInspectFin.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00386D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     InetInspectReceiveDatagram @ 0x1C0040F20 (InetInspectReceiveDatagram.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C004EE50 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     InetInspectBindEndpointRequest @ 0x1C0064BA4 (InetInspectBindEndpointRequest.c)
 *     InetInspectRaw @ 0x1C0064FCC (InetInspectRaw.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInspectReceiveControlMessage @ 0x1C0069A8C (InetInspectReceiveControlMessage.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0073484 (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C007409C (UdpIoControlEndpoint.c)
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     InetInspectCreateEndpoint @ 0x1C009C9D0 (InetInspectCreateEndpoint.c)
 *     InetInspectReceive @ 0x1C009FD60 (InetInspectReceive.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     InetInspectOffload @ 0x1C00A7AB0 (InetInspectOffload.c)
 *     InetInspectAccept @ 0x1C011C8DC (InetInspectAccept.c)
 *     InetInspectAcquirePort @ 0x1C011CB80 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C011CC84 (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C011CD8C (InetInspectConnectComplete.c)
 *     InetInspectRespondDatagram @ 0x1C011D1BC (InetInspectRespondDatagram.c)
 *     InetInspectSocketOption @ 0x1C011D634 (InetInspectSocketOption.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C013BF18 (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0ppqqq(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  char *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  va_list v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  va_list v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  __int64 v18; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v9 = 8LL;
  v8 = &v18;
  v11 = 8LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWriteKM(a1, a2, a3, 6u, (_EVENT_DATA_DESCRIPTOR *)v7);
}
