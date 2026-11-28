/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C009AD68
 * Callers:
 *     FlpSetDirectWolPattern @ 0x1C0082658 (FlpSetDirectWolPattern.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C0099290 (FlpSerializedNdisResetFiltersWorker.c)
 *     FltpInitializeInterface @ 0x1C0099330 (FltpInitializeInterface.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C0099450 (FlpSerializedAddWolPatternWorker.c)
 *     FlpOpenAdapterComplete @ 0x1C009A43C (FlpOpenAdapterComplete.c)
 *     FlpMulticastListSet @ 0x1C009A6E0 (FlpMulticastListSet.c)
 *     FlpRestartPnpEvent @ 0x1C009AB40 (FlpRestartPnpEvent.c)
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     FlpEnableWakeupCapabilities @ 0x1C009BAF0 (FlpEnableWakeupCapabilities.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009C9D8 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00B8A98 (FlpProcessIsolationConfiguration.c)
 *     Fl8pPCFSetARPFilter @ 0x1C017B2A0 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C017B410 (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C017C160 (FlpPCFClearFilter.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C017C800 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C017CBDC (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C017CFE8 (FlpSetLocalPortWakePattern.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C017E8D8 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C017EE70 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall FlpNdisRequestUnderReference(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  void *v11; // rcx
  unsigned int v12; // ecx
  int v14; // eax
  _BYTE OidRequest[280]; // [rsp+38h] [rbp-D0h] BYREF

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  *(_QWORD *)&OidRequest[40] = a5;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = a3;
  if ( a3 > 1 )
    *(_DWORD *)&OidRequest[52] = a6;
  v11 = *(void **)(a1 + 1024);
  *(_DWORD *)&OidRequest[32] = a4;
  *(_DWORD *)&OidRequest[48] = a6;
  v12 = NdisOidRequest(v11, (PNDIS_OID_REQUEST)OidRequest);
  if ( v12 == 259 )
  {
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v12 = *(_DWORD *)&OidRequest[272];
  }
  if ( ((v12 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( v12 == -1073676265 )
      return (unsigned int)-1073741637;
  }
  else
  {
    if ( a7 )
    {
      if ( a3 == 1 )
      {
        v14 = *(_DWORD *)&OidRequest[56];
      }
      else
      {
        v14 = *(_DWORD *)&OidRequest[68];
        if ( !a3 )
          v14 = *(_DWORD *)&OidRequest[56];
      }
      *a7 = v14;
    }
    return (unsigned int)-1073676266;
  }
  return v12;
}
