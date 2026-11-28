/*
 * XREFs of IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0213AA8
 * Callers:
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C0213DAC (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 * Callees:
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C007A490 (WfpGetNetBufferListCorrelationGuid.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C014DE1C (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C017E7D4 (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0213EAC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecRekeySa @ 0x1C0223764 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecDoCommonPerPacketInitOutboundProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  int v7; // ebp
  __int64 v8; // rcx
  unsigned int v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  unsigned __int32 v12; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+48h] [rbp-60h] BYREF
  __int128 v16; // [rsp+60h] [rbp-48h] BYREF

  v6 = 0LL;
  v7 = 0;
  WfpGetNetBufferListCorrelationGuid(a1, &v16);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(a3, &v16, a2) )
  {
LABEL_2:
    v6 = WfpReportAppErrorAsNtStatus(v8, (int)"IPSecDoCommonPerPacketInitOutboundProcessing", -1070202878);
LABEL_21:
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecDoCommonPerPacketInitOutboundProcessing");
    return v6;
  }
  if ( (*(_DWORD *)a2 & 0x1000) != 0 )
  {
    v9 = ((*(_DWORD *)(a1 + 160) & 0xFFFFFu) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1)
       / (*(_DWORD *)(a1 + 160) & 0xFFFFFu);
    v10 = *(_DWORD *)(a3 + 472);
    v11 = 0;
    v8 = (unsigned int)(_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 472), v9) + 1);
    if ( *(_DWORD *)(a3 + 472) >= v9 + v10 )
      v11 = v8;
    v12 = _byteswap_ulong(v11);
    *(_DWORD *)(a2 + 376) = v12;
    if ( !v12 )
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
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 456), &v15);
    *(_DWORD *)(a3 + 468) |= 0x40000000u;
    KeReleaseInStackQueuedSpinLock(&v15);
  }
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids, a3);
    }
    IPSecRekeySa(a3, &v16);
    goto LABEL_21;
  }
  return v6;
}
