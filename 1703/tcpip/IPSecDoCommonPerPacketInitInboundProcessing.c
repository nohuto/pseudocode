/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0213C90 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C00592AC (IpSecSetSecurityContext.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C007A490 (WfpGetNetBufferListCorrelationGuid.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C017AF6C (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C017FDC4 (IPSecInitCurrentTransformInboundPacketContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02136C4 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0213EAC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x1C02146D0 (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C021529C (IPSecSignalReplayCheckFailure.c)
 *     IPsecVerifyThrottle @ 0x1C0215EC4 (IPsecVerifyThrottle.c)
 *     IPSecCheckReplayWindowSa @ 0x1C021AB74 (IPSecCheckReplayWindowSa.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x1C021DCD0 (IPSecOffloadReceiveSetupIndication.c)
 *     IPSecCreateInboundPacketContext @ 0x1C02213A0 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02214D0 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecDoCommonPerPacketInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 v9; // rsi
  int v12; // r12d
  _DWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  unsigned int v22; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v23; // [rsp+38h] [rbp-48h]
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  __int128 v27; // [rsp+68h] [rbp-18h] BYREF

  v9 = 0LL;
  v25 = a7;
  v12 = 1;
  *a9 = 0LL;
  v13 = (_DWORD *)*a8;
  v23 = a3;
  v24 = 0LL;
  v22 = 3;
  if ( v13 && (*v13 & 8) == 0 )
  {
    IPSecCleanupInboundPacketState(a1);
    *a8 = 0LL;
  }
  v15 = IPSecLookupSaInbound(a2, a4, a5, a9);
  if ( v15 )
    goto LABEL_20;
  if ( *a8 )
  {
    *(_DWORD *)*a8 |= 4u;
  }
  else
  {
    v16 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 464) & 0x100, &v24);
    v9 = v24;
    v15 = v16;
    if ( v16 )
      goto LABEL_20;
    v15 = IpSecSetSecurityContext(a1, v24);
    if ( v15 )
      goto LABEL_20;
    *a8 = v9;
  }
  v12 = 0;
  *(_QWORD *)(*a8 + 8) = *a9;
  IPSecInitCurrentTransformInboundPacketContext(*a9, *a8);
  WfpGetNetBufferListCorrelationGuid(a1, &v27);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v27, 0LL) )
  {
    v15 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    goto LABEL_19;
  }
  v15 = IPsecVerifyThrottle(*a9);
  if ( !v15 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 456), &LockHandle);
    v15 = IPSecCheckReplayWindowSa(v23, *a9, &v22);
    v18 = *(_DWORD *)(*a9 + 468);
    if ( (v18 & 8) != 0 )
      *(_DWORD *)(*a9 + 468) = v18 | 0x80000000;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v15 )
    {
      IPSecSignalReplayCheckFailure(v22, a5, a2);
      goto LABEL_19;
    }
    v19 = v25;
    *(_DWORD *)(*a8 + 288) = v23;
    v15 = IPSecOffloadReceiveSetupIndication(a1, *a9, v19);
    if ( !v15 )
    {
      IPSecGetFilterFromIPsecIPAddr(a5, a6, *a8 + 336);
LABEL_19:
      if ( !v15 )
        return v15;
    }
  }
LABEL_20:
  if ( *a9 && v12 )
  {
    IPSecDeRefSa(v14, a9);
    *a9 = 0LL;
  }
  if ( v9 && v12 )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    IPSecDestroyInboundPacketContext((PSLIST_ENTRY)v9);
    *a8 = 0LL;
  }
  WfpReportErrorIPSec(v15, "IPSecDoCommonPerPacketInitInboundProcessing");
  return v15;
}
