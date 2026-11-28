/*
 * XREFs of _TlgKeywordOn @ 0x1C008707C
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     IppLogRouteDgdStateChange @ 0x1C0065B1C (IppLogRouteDgdStateChange.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     FlUnbindAdapter @ 0x1C00B61C0 (FlUnbindAdapter.c)
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00BC364 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpTraceConnectWithListener @ 0x1C01200C4 (TcpTraceConnectWithListener.c)
 *     TcpTraceConnectionSummary @ 0x1C0120168 (TcpTraceConnectionSummary.c)
 *     TraceLoggingProviderEnabled @ 0x1C012275C (TraceLoggingProviderEnabled.c)
 *     Trace @ 0x1C017A794 (Trace.c)
 *     CollectRecvFastPathFailureTelemetry @ 0x1C01A1A08 (CollectRecvFastPathFailureTelemetry.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C020319C (RssUpdateAdapterProcessorInfo.c)
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 *     LookUpTableFlushComplete @ 0x1C0205170 (LookUpTableFlushComplete.c)
 *     RssControlSetGlobalConfig @ 0x1C020EAC0 (RssControlSetGlobalConfig.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (keyword & *((_QWORD *)hProvider + 2)) != 0
      && (keyword & *((_QWORD *)hProvider + 3)) == *((_QWORD *)hProvider + 3);
}
