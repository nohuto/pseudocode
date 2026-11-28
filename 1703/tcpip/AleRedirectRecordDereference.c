/*
 * XREFs of AleRedirectRecordDereference @ 0x1C0137CA8
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C003B6E0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     TlShimNblEventNotifyFn @ 0x1C00792D0 (TlShimNblEventNotifyFn.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0137E88 (AlepDestroyRedirectCallbackContext.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0139658 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x1C0139F50 (TlShimInjectRedirectedPacketComplete.c)
 *     AleRedirectRecordFree @ 0x1C014311C (AleRedirectRecordFree.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x1C01431D0 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01431E4 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C0144410 (AlepReleaseConnectRequestInspectContext.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1C014311C (AleRedirectRecordFree.c)
 */

__int64 __fastcall AleRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 344), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleRedirectRecordFree(&v2);
  return result;
}
