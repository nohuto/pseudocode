/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C000B308
 * Callers:
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C0003990 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpProcessIsolationConfiguration @ 0x1C0007D58 (FlpProcessIsolationConfiguration.c)
 *     FlpEnableWakeupCapabilities @ 0x1C0008134 (FlpEnableWakeupCapabilities.c)
 *     FlpRestartPnpEvent @ 0x1C000AE70 (FlpRestartPnpEvent.c)
 *     FlpNdisRequest @ 0x1C000AF84 (FlpNdisRequest.c)
 *     FlpOpenAdapterComplete @ 0x1C000B028 (FlpOpenAdapterComplete.c)
 *     FlpMulticastListSet @ 0x1C0017764 (FlpMulticastListSet.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00A2100 (FlpSerializedAddWolPatternWorker.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00A2460 (FlpFlushQueuedPmRemoveOids.c)
 *     FltpInitializeInterface @ 0x1C01A22F0 (FltpInitializeInterface.c)
 *     Fl8pPCFSetARPFilter @ 0x1C01A2C48 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C01A2DBC (Fl8pPCFSetUDPFilter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01A3500 (FlpAddLocalPortWolPattern.c)
 *     FlpPCFClearFilter @ 0x1C01A4480 (FlpPCFClearFilter.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01A4B90 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A4F84 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A5434 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A55F4 (FlpSetLocalPortWakePattern.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01A7E28 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C01A83E0 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  unsigned int v12; // eax
  __int64 v13; // rcx
  int v15; // eax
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
  v13 = v12;
  if ( v12 == 259 )
  {
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v13 = *(unsigned int *)&OidRequest[272];
  }
  if ( (((_DWORD)v13 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v13 == -1073676265 )
      v13 = 3221225659LL;
  }
  else
  {
    if ( a7 )
    {
      if ( a3 == 1 )
      {
        v15 = *(_DWORD *)&OidRequest[56];
      }
      else
      {
        v15 = *(_DWORD *)&OidRequest[68];
        if ( !a3 )
          v15 = *(_DWORD *)&OidRequest[56];
      }
      *a7 = v15;
    }
    v13 = 3221291030LL;
  }
  return NdisConvertNdisStatusToNtStatus(v13);
}
