/*
 * XREFs of WPP_SF_qd @ 0x1C0117CF4
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C006D358 (TcpBwUpdateCwndEstimate.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006D4B8 (TcpRtbNotifyBandwidthUpdate.c)
 *     RawCloseEndpoint @ 0x1C009F354 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 *     TcpOffloadIndicateToClient @ 0x1C0129670 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 *     EQoSpProcessPolicyChange @ 0x1C0149410 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C014BE80 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C016C860 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C016CAC0 (IpSecAhInitInbound.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C01F7050 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C0200390 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
