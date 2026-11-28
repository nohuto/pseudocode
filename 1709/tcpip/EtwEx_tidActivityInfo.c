/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C0121E40
 * Callers:
 *     RssTraceAdapterActivityStop @ 0x1C0003E3C (RssTraceAdapterActivityStop.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1C0038830 (TcpCreateEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpipTraceActivityIDStop @ 0x1C0090044 (TcpipTraceActivityIDStop.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     RssTraceBindingActivityStop @ 0x1C00A2754 (RssTraceBindingActivityStop.c)
 *     TcpipTraceActivityIDStart @ 0x1C01276FC (TcpipTraceActivityIDStart.c)
 *     WfpTraceActivityIdStart @ 0x1C01B406C (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01B40D4 (WfpTraceActivityIdStop.c)
 *     RssControlAddInterface @ 0x1C0216540 (RssControlAddInterface.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EtwEx_tidActivityInfo(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD UserData[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 0, 0LL);
  UserData[1] = 16LL;
  UserData[0] = &Microsoft_Windows_Networking_ProviderId;
  UserData[3] = 4LL;
  UserData[2] = &a5;
  return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
