/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0224F18
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C02253C4 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C0186C5C (IPSecGetFilterFromIPsecIPAddr.c)
 *     IpSecSetSecurityContext @ 0x1C0188BA4 (IpSecSetSecurityContext.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C018A800 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C018E4FC (IPSecInitCurrentTransformInboundPacketContext.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C018E528 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C01B4034 (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0224D30 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02255E0 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x1C0225EB4 (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C0226DBC (IPSecSignalReplayCheckFailure.c)
 *     IPsecVerifyThrottle @ 0x1C0227F9C (IPsecVerifyThrottle.c)
 *     IPSecCheckReplayWindowSa @ 0x1C0228FFC (IPSecCheckReplayWindowSa.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x1C0230E34 (IPSecOffloadReceiveSetupIndication.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0234D98 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0234EC8 (IPSecDestroyInboundPacketContext.c)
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
  __int64 v9; // r14
  unsigned int v11; // r10d
  int v13; // r15d
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbx
  _DWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // r8
  unsigned int v25; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v26; // [rsp+38h] [rbp-48h]
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  __int128 v30; // [rsp+68h] [rbp-18h] BYREF

  v9 = 0LL;
  v11 = a2;
  v28 = a7;
  v13 = 1;
  *a9 = 0LL;
  v14 = (_DWORD *)*a8;
  v26 = a3;
  v27 = 0LL;
  v25 = 3;
  if ( v14 )
  {
    if ( (*v14 & 8) == 0 )
    {
      IPSecCleanupInboundPacketState(a1);
      *a8 = 0LL;
      v11 = a2;
    }
    v15 = *a8;
    if ( *a8 && (*(_DWORD *)v15 & 0x20000000) != 0 )
      *a9 = *(_QWORD *)(v15 + 8);
  }
  if ( !*a9 )
  {
    v17 = IPSecLookupSaInbound(v11, a4, a5, a9);
    if ( v17 )
      goto LABEL_31;
  }
  v18 = (_DWORD *)*a8;
  if ( *a8 )
  {
    if ( (*v18 & 0x20000000) == 0 )
      *v18 |= 4u;
  }
  else
  {
    v19 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 504) & 0x100, &v27);
    v9 = v27;
    v17 = v19;
    if ( v19 )
      goto LABEL_31;
    v17 = IpSecSetSecurityContext(a1, v27);
    if ( v17 )
      goto LABEL_31;
    *a8 = v9;
  }
  if ( !*(_QWORD *)(*a8 + 8) )
    *(_QWORD *)(*a8 + 8) = *a9;
  if ( (*(_DWORD *)(*a9 + 504) & 0x100) != 0 )
  {
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(*a9) )
    {
      IPSecSetInboundContextSiteToSiteTunnel((_DWORD *)*a8);
      v13 = *(_DWORD *)(*a9 + 368);
      *(_DWORD *)*a8 |= 0x8000000u;
    }
    *(_DWORD *)(*a8 + 484) = v13;
  }
  v13 = 0;
  IPSecInitCurrentTransformInboundPacketContext(*a9, *a8);
  WfpGetNetBufferListCorrelationGuid(a1, &v30);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v30, 0LL) )
  {
    v17 = WfpReportAppErrorAsNtStatus(v20, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    goto LABEL_30;
  }
  v17 = IPsecVerifyThrottle(*a9);
  if ( !v17 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 496), &LockHandle);
    v17 = IPSecCheckReplayWindowSa(v26, *a9, &v25);
    v21 = *(_DWORD *)(*a9 + 508);
    if ( (v21 & 8) != 0 )
      *(_DWORD *)(*a9 + 508) = v21 | 0x80000000;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v17 )
    {
      IPSecSignalReplayCheckFailure(v25, a5, a2);
      goto LABEL_30;
    }
    v22 = v28;
    *(_DWORD *)(*a8 + 288) = v26;
    v17 = IPSecOffloadReceiveSetupIndication(a1, *a9, v22);
    if ( !v17 )
    {
      IPSecGetFilterFromIPsecIPAddr(a5, a6, *a8 + 336);
LABEL_30:
      if ( !v17 )
        return v17;
    }
  }
LABEL_31:
  if ( *a9 && v13 )
  {
    IPSecDeRefSa(v16, a9);
    *a9 = 0LL;
  }
  if ( v9 && v13 )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    IPSecDestroyInboundPacketContext((PSLIST_ENTRY)v9);
    *a8 = 0LL;
  }
  WfpReportErrorIPSec(v17, "IPSecDoCommonPerPacketInitInboundProcessing");
  return v17;
}
