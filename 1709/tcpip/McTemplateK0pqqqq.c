/*
 * XREFs of McTemplateK0pqqqq @ 0x1C01200D0
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     CTcpAckCallback @ 0x1C01396B4 (CTcpAckCallback.c)
 *     CTcpDupAckCallback @ 0x1C0139944 (CTcpDupAckCallback.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C013BAD0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     NdkpiGetConnectionData @ 0x1C01AC130 (NdkpiGetConnectionData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0pqqqq(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-39h] BYREF
  va_list v5; // [rsp+40h] [rbp-29h]
  __int64 v6; // [rsp+48h] [rbp-21h]
  va_list v7; // [rsp+50h] [rbp-19h]
  __int64 v8; // [rsp+58h] [rbp-11h]
  va_list v9; // [rsp+60h] [rbp-9h]
  __int64 v10; // [rsp+68h] [rbp-1h]
  va_list v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  va_list v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]
  __int64 v15; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v17; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v19; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  va_list va3; // [rsp+E0h] [rbp+77h]
  va_list va4; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 4LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  va_copy(v11, va3);
  va_copy(v13, va4);
  v10 = 4LL;
  v12 = 4LL;
  v14 = 4LL;
  return McGenEventWriteKM(a1, a2, a3, 6u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
