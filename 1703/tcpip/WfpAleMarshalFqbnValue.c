/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x1C0144810
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000D0B8 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     CheckConnectBypass @ 0x1C0044DAC (CheckConnectBypass.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C005D09C (CheckAcceptBypass.c)
 *     FindPermittedPorts @ 0x1C005EB34 (FindPermittedPorts.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006862C (AleNotifyEndpointDeactivate.c)
 *     AleInspectBindRequest @ 0x1C0075F48 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C0076050 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointTeardown @ 0x1C0076DE4 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C007CCC4 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     IsLayerBypassAllowed @ 0x1C0081994 (IsLayerBypassAllowed.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00A74B4 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
