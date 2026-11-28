/*
 * XREFs of WPP_SF_qd @ 0x1C011B66C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C006663C (TcpBwUpdateCwndEstimate.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     RawCloseEndpoint @ 0x1C007E68C (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C0122DF8 (TcpInjectReceive.c)
 *     TcpOffloadIndicateToClient @ 0x1C012E110 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpRtbNotifyDelivery @ 0x1C01316B8 (TcpRtbNotifyDelivery.c)
 *     EQoSpProcessPolicyChange @ 0x1C0154358 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C0158400 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C017F534 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C017F790 (IpSecAhInitInbound.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C021C300 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C0225F10 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
