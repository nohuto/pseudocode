/*
 * XREFs of _TlgKeywordOn @ 0x1C007C620
 * Callers:
 *     TraceLoggingProviderEnabled @ 0x1C0001150 (TraceLoggingProviderEnabled.c)
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IpFlcAddInterface @ 0x1C008A4C0 (IpFlcAddInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     FlUnbindAdapter @ 0x1C0098FD0 (FlUnbindAdapter.c)
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 *     TcpTraceConnectionSummary @ 0x1C011BB78 (TcpTraceConnectionSummary.c)
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C01DDCEC (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C01E8110 (RssControlSetGlobalConfig.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C01B7B10 & 0x200000000000LL) != 0 && (qword_1C01B7B18 & 0x200000000000LL) == qword_1C01B7B18;
}
