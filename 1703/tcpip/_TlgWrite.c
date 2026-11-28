/*
 * XREFs of _TlgWrite @ 0x1C00B6ACC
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

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  int v7; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  v7 = **((unsigned __int16 **)hProvider + 1);
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 2) = v7;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EtwWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, 0LL, 0LL, cData, pData);
}
