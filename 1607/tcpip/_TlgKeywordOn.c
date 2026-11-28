/*
 * XREFs of _TlgKeywordOn @ 0x1C009F36C
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     IpFlcAddInterface @ 0x1C00A02F0 (IpFlcAddInterface.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppDadComplete @ 0x1C00AAB28 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     FlUnbindAdapter @ 0x1C00B1BD0 (FlUnbindAdapter.c)
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00C1BBC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpTraceConnectWithListener @ 0x1C01219D0 (TcpTraceConnectWithListener.c)
 *     TcpTraceConnectionSummary @ 0x1C0121A60 (TcpTraceConnectionSummary.c)
 *     TraceLoggingProviderEnabled @ 0x1C01233A4 (TraceLoggingProviderEnabled.c)
 *     RssFindOrCreateAdapter @ 0x1C01EE220 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C01EEB50 (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C01EFC00 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C01F9160 (RssControlSetGlobalConfig.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (keyword & qword_1C01C8AD0) != 0 && (keyword & qword_1C01C8AD8) == qword_1C01C8AD8;
}
