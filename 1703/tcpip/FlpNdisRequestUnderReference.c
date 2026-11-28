/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C0085BB8
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00840F8 (FlpProcessIsolationConfiguration.c)
 *     FlpEnableWakeupCapabilities @ 0x1C0084580 (FlpEnableWakeupCapabilities.c)
 *     FlpRestartPnpEvent @ 0x1C0085838 (FlpRestartPnpEvent.c)
 *     FlpOpenAdapterComplete @ 0x1C008594C (FlpOpenAdapterComplete.c)
 *     FlpNdisRequest @ 0x1C0085B14 (FlpNdisRequest.c)
 *     FlpMulticastListSet @ 0x1C00A21EC (FlpMulticastListSet.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00A2500 (FlpSerializedAddWolPatternWorker.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00AE494 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C00BD630 (FlpSerializedNdisResetFiltersWorker.c)
 *     FltpInitializeInterface @ 0x1C0190F70 (FltpInitializeInterface.c)
 *     Fl8pPCFSetARPFilter @ 0x1C0191938 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C0191AAC (Fl8pPCFSetUDPFilter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0192160 (FlpAddLocalPortWolPattern.c)
 *     FlpPCFClearFilter @ 0x1C0192F98 (FlpPCFClearFilter.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C0193640 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C0193A34 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C0193EDC (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C019409C (FlpSetLocalPortWakePattern.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C0196A50 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C0197000 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
