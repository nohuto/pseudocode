/*
 * XREFs of WPP_SF_qD @ 0x1C011CF78
 * Callers:
 *     TcpRtbNotifyDelivery @ 0x1C0001000 (TcpRtbNotifyDelivery.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00010D4 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00097F4 (TcpBwUpdateCwndEstimate.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 *     TcpOffloadIndicateToClient @ 0x1C012FD60 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveRequest @ 0x1C0130220 (TcpOffloadReceiveRequest.c)
 *     EQoSpProcessPolicyChange @ 0x1C0153510 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C0155DF0 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C0179740 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C017999C (IpSecAhInitInbound.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C0208170 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C02114D0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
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
