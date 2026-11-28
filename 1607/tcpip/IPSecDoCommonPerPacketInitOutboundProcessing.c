/*
 * XREFs of IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01FFECC
 * Callers:
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C02001C0 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 * Callees:
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C001E4D4 (WfpGetNetBufferListCorrelationGuid.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C014EE60 (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C01789EC (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02002BC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecRekeySa @ 0x1C020EF34 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecDoCommonPerPacketInitOutboundProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  int v7; // ebp
  unsigned __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned __int64 v10; // rdx
  signed __int32 v11; // eax
  unsigned int v12; // eax
  unsigned __int32 v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+48h] [rbp-60h] BYREF
  __int128 v17; // [rsp+60h] [rbp-48h] BYREF

  v6 = 0LL;
  v7 = 0;
  WfpGetNetBufferListCorrelationGuid(a1, &v17);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(a3, &v17, a2) )
  {
LABEL_2:
    v6 = WfpReportAppErrorAsNtStatus(v8, (int)"IPSecDoCommonPerPacketInitOutboundProcessing", -1070202878);
LABEL_22:
    if ( v6 )
      WfpReportErrorIPSec(v6, (int)"IPSecDoCommonPerPacketInitOutboundProcessing");
    return v6;
  }
  if ( (*(_DWORD *)a2 & 0x1000) != 0 )
  {
    v9 = ((*(_DWORD *)(a1 + 160) & 0xFFFFFu) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1)
       / (*(_DWORD *)(a1 + 160) & 0xFFFFFu);
    v10 = v9 + *(_DWORD *)(a3 + 472);
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 472), v9);
    v8 = *(unsigned int *)(a3 + 472);
    if ( v8 >= v10 )
      v12 = v11 + 1;
    else
      v12 = 0;
    v13 = _byteswap_ulong(v12);
    *(_DWORD *)(a2 + 376) = v13;
    if ( !v13 )
      goto LABEL_2;
  }
  else
  {
    *(_DWORD *)(a2 + 376) = _byteswap_ulong(_InterlockedIncrement((volatile signed __int32 *)(a3 + 472)));
  }
  if ( (*(_DWORD *)a2 & 0x100) != 0
    && AleIpsecIsTcpPeerLivenessProbeNeeded(*(_DWORD **)(a2 + 96), *(_DWORD *)(a3 + 464) & 0x10000) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 456), &LockHandle);
    if ( (*(_DWORD *)(a3 + 464) & 0x8000000) == 0 )
    {
      v7 = 1;
      IPSecSetSaAcquireNLBOnConnectionFailure(a3);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_DWORD *)(a3 + 468) & 0x40000008) == 8 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 456), &v16);
    *(_DWORD *)(a3 + 468) |= 0x40000000u;
    KeReleaseInStackQueuedSpinLock(&v16);
  }
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_98dfb18cceb03fcc646dc0bd032f5624_Traceguids, a3);
    }
    IPSecRekeySa(a3, &v17);
    goto LABEL_22;
  }
  return v6;
}
