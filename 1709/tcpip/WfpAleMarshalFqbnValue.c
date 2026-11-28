/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x1C014E4F0
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0037578 (AleNotifyEndpointDeactivate.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0063D1C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C006602C (WfpAlepAuthorizePromiscuousMode.c)
 *     AleInspectConnectRequest @ 0x1C0072830 (AleInspectConnectRequest.c)
 *     AleInspectBindRequest @ 0x1C0075824 (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0077AC0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C007B6CC (CheckAcceptBypass.c)
 *     WfpAleAuthorizeAccept @ 0x1C008BDA0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     AleNotifyEndpointTeardown @ 0x1C0090A38 (AleNotifyEndpointTeardown.c)
 *     CheckConnectBypass @ 0x1C009542C (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C0095650 (FindPermittedPorts.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 *     IsLayerBypassAllowed @ 0x1C00B7A04 (IsLayerBypassAllowed.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall WfpAleMarshalFqbnValue(__int64 a1, unsigned int *a2)
{
  void **v2; // rsi
  unsigned __int16 v5; // di
  __int64 v6; // rbx

  v2 = (void **)(a2 + 2);
  v5 = *(_WORD *)(a1 + 8) + 2;
  *a2 = v5 + 8;
  v6 = WfpPoolAllocNonPaged((unsigned int)v5 + 8, 0x63716641u, (_QWORD *)a2 + 1);
  if ( !v6 )
  {
    memset(*v2, 0, *a2);
    *(_QWORD *)*v2 = *(_QWORD *)a1;
    memmove((char *)*v2 + 8, *(const void **)(a1 + 16), v5);
  }
  return v6;
}
