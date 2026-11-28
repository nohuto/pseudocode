/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1C00AA7C0
 * Callers:
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C0098390 (FlpSerializedNdisResetFiltersWorker.c)
 *     FltpInitializeInterface @ 0x1C009B220 (FltpInitializeInterface.c)
 *     FlpMulticastListSet @ 0x1C00AA608 (FlpMulticastListSet.c)
 *     FlpNdisRequest @ 0x1C00AA724 (FlpNdisRequest.c)
 *     FlpOpenAdapterComplete @ 0x1C00AC8E8 (FlpOpenAdapterComplete.c)
 *     FlpRestartPnpEvent @ 0x1C00AD7B8 (FlpRestartPnpEvent.c)
 *     FlpEnableWakeupCapabilities @ 0x1C00AE4D8 (FlpEnableWakeupCapabilities.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00B1010 (FlpSerializedAddWolPatternWorker.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00B20E8 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00C2260 (FlpProcessIsolationConfiguration.c)
 *     Fl8pPCFSetARPFilter @ 0x1C0189490 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C0189600 (Fl8pPCFSetUDPFilter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0189C88 (FlpAddLocalPortWolPattern.c)
 *     FlpPCFClearFilter @ 0x1C018AA84 (FlpPCFClearFilter.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C018B120 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C018B4EC (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C018B8F8 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C018BAB0 (FlpSetLocalPortWakePattern.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C018DF68 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C018E500 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
  int v14; // eax
  _BYTE OidRequest[280]; // [rsp+38h] [rbp-D0h] BYREF

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  *(_QWORD *)&OidRequest[40] = a5;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = a3;
  if ( a3 >= 2 )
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
    v13 = 3221291030LL;
  }
  return NdisConvertNdisStatusToNtStatus(v13);
}
