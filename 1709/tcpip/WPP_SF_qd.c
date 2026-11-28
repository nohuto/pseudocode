/*
 * XREFs of WPP_SF_qd @ 0x1C0121DEC
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C005CC5C (TcpBwUpdateCwndEstimate.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     RawCloseEndpoint @ 0x1C008FDA4 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     TcpOffloadIndicateToClient @ 0x1C0134810 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveRequest @ 0x1C0134CE4 (TcpOffloadReceiveRequest.c)
 *     TcpRtbNotifyDelivery @ 0x1C0137FB0 (TcpRtbNotifyDelivery.c)
 *     EQoSpProcessPolicyChange @ 0x1C015E4D0 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C0162610 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C018CF94 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018D1F0 (IpSecAhInitInbound.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C022A868 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C0239AF0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
