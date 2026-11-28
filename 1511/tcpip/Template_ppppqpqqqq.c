/*
 * XREFs of Template_ppppqpqqqq @ 0x1C011C27C
 * Callers:
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpRequestReceive @ 0x1C0045E70 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverFinToClient @ 0x1C00580C8 (TcpDeliverFinToClient.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     TcpSatisfyLoopbackReceiveRequests @ 0x1C00B01C8 (TcpSatisfyLoopbackReceiveRequests.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C011CF20 (TcpDeliverLoopbackFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C011D158 (TcpFlushTcbDelivery.c)
 *     TcpInjectFin @ 0x1C011D364 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 *     TcpPushRequestReceive @ 0x1C011DA30 (TcpPushRequestReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_ppppqpqqqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[20]; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v5; // [rsp+108h] [rbp+37h] BYREF
  va_list va; // [rsp+108h] [rbp+37h]
  __int64 v7; // [rsp+110h] [rbp+3Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+3Fh]
  __int64 v9; // [rsp+118h] [rbp+47h] BYREF
  va_list va2; // [rsp+118h] [rbp+47h]
  __int64 v11; // [rsp+120h] [rbp+4Fh] BYREF
  va_list va3; // [rsp+120h] [rbp+4Fh]
  __int64 v13; // [rsp+128h] [rbp+57h] BYREF
  va_list va4; // [rsp+128h] [rbp+57h]
  __int64 v15; // [rsp+130h] [rbp+5Fh] BYREF
  va_list va5; // [rsp+130h] [rbp+5Fh]
  __int64 v17; // [rsp+138h] [rbp+67h] BYREF
  va_list va6; // [rsp+138h] [rbp+67h]
  __int64 v19; // [rsp+140h] [rbp+6Fh] BYREF
  va_list va7; // [rsp+140h] [rbp+6Fh]
  __int64 v21; // [rsp+148h] [rbp+77h] BYREF
  va_list va8; // [rsp+148h] [rbp+77h]
  va_list va9; // [rsp+150h] [rbp+7Fh] BYREF

  va_start(va9, a3);
  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v11 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v13 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v15 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v17 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v19 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v21 = va_arg(va9, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  va_copy((va_list)&UserData[8], va4);
  va_copy((va_list)&UserData[10], va5);
  va_copy((va_list)&UserData[12], va6);
  va_copy((va_list)&UserData[14], va7);
  va_copy((va_list)&UserData[16], va8);
  va_copy((va_list)&UserData[18], va9);
  UserData[3] = 8LL;
  UserData[5] = 8LL;
  UserData[7] = 8LL;
  UserData[9] = 4LL;
  UserData[11] = 8LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  UserData[19] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 0xAu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
