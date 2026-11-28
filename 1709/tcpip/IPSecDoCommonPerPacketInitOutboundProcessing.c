/*
 * XREFs of IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C02251DC
 * Callers:
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C02254E0 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C0158974 (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C018A83C (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C01B4034 (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02255E0 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecRekeySa @ 0x1C0237340 (IPSecRekeySa.c)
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
    v10 = *(_DWORD *)(a3 + 512);
    v11 = 0;
    v8 = (unsigned int)(_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 512), v9) + 1);
    if ( *(_DWORD *)(a3 + 512) >= v9 + v10 )
      v11 = v8;
    v12 = _byteswap_ulong(v11);
    *(_DWORD *)(a2 + 376) = v12;
    if ( !v12 )
      goto LABEL_2;
  }
  else
  {
    *(_DWORD *)(a2 + 376) = _byteswap_ulong(_InterlockedIncrement((volatile signed __int32 *)(a3 + 512)));
  }
  if ( (*(_DWORD *)a2 & 0x100) != 0
    && AleIpsecIsTcpPeerLivenessProbeNeeded(*(_DWORD **)(a2 + 96), *(_DWORD *)(a3 + 504) & 0x10000) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 496), &LockHandle);
    if ( (*(_DWORD *)(a3 + 504) & 0x8000000) == 0 )
    {
      v7 = 1;
      IPSecSetSaAcquireNLBOnConnectionFailure(a3);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_DWORD *)(a3 + 508) & 0x40000008) == 8 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 496), &v15);
    *(_DWORD *)(a3 + 508) |= 0x40000000u;
    KeReleaseInStackQueuedSpinLock(&v15);
  }
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
        a3);
    }
    IPSecRekeySa(a3, &v16);
    goto LABEL_21;
  }
  return v6;
}
