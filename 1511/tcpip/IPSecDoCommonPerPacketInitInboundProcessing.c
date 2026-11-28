/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01EEB8C
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C01EEFC4 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C00529A8 (IpSecSetSecurityContext.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C007E24C (WfpGetNetBufferListCorrelationGuid.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C00BDE4C (IPSecInitCurrentTransformInboundPacketContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C01683FC (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01EEA10 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C01EF1D8 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x1C01EF968 (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C01F04BC (IPSecSignalReplayCheckFailure.c)
 *     IPsecVerifyThrottle @ 0x1C01F107C (IPsecVerifyThrottle.c)
 *     IPSecCheckReplayWindowSa @ 0x1C01F5A6C (IPSecCheckReplayWindowSa.c)
 *     IPSecDeRefSa @ 0x1C01F5F1C (IPSecDeRefSa.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x1C01F8934 (IPSecOffloadReceiveSetupIndication.c)
 *     IPSecCreateInboundPacketContext @ 0x1C01FBC74 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C01FBD94 (IPSecDestroyInboundPacketContext.c)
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
  int v10; // r13d
  _DWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  int v21; // [rsp+30h] [rbp-50h]
  unsigned int v23; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+3Ch] [rbp-44h]
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  __int128 v28; // [rsp+68h] [rbp-18h] BYREF

  v9 = 0LL;
  v10 = 1;
  v26 = a7;
  *a9 = 0LL;
  v13 = (_DWORD *)*a8;
  v24 = a2;
  v21 = 1;
  v25 = 0LL;
  v23 = 3;
  if ( v13 && (*v13 & 8) == 0 )
  {
    IPSecCleanupInboundPacketState(a1);
    *a8 = 0LL;
  }
  v15 = IPSecLookupSaInbound(v24, a4, a5, a9);
  if ( v15 )
    goto LABEL_20;
  if ( *a8 )
  {
    *(_DWORD *)*a8 |= 4u;
  }
  else
  {
    v16 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 464) & 0x100, &v25);
    v9 = v25;
    v15 = v16;
    if ( v16 )
      goto LABEL_20;
    v15 = IpSecSetSecurityContext(a1, v25);
    if ( v15 )
      goto LABEL_20;
    *a8 = v9;
  }
  v10 = 0;
  v21 = 0;
  *(_QWORD *)(*a8 + 8) = *a9;
  IPSecInitCurrentTransformInboundPacketContext(*a9, *a8);
  WfpGetNetBufferListCorrelationGuid(a1, &v28);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v28, 0LL) )
  {
    v15 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    goto LABEL_19;
  }
  v15 = IPsecVerifyThrottle(*a9);
  if ( !v15 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 456), &LockHandle);
    v15 = IPSecCheckReplayWindowSa(a3, *a9, &v23);
    v18 = *(_DWORD *)(*a9 + 468);
    if ( (v18 & 8) != 0 )
      *(_DWORD *)(*a9 + 468) = v18 | 0x80000000;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v15 )
    {
      IPSecSignalReplayCheckFailure(v23, a5, v24);
    }
    else
    {
      v19 = v26;
      *(_DWORD *)(*a8 + 288) = a3;
      v15 = IPSecOffloadReceiveSetupIndication(a1, *a9, v19);
      if ( !v15 )
      {
        IPSecGetFilterFromIPsecIPAddr(a5, a6, *a8 + 336);
LABEL_19:
        if ( !v15 )
          return v15;
      }
    }
  }
LABEL_20:
  if ( *a9 && v21 )
  {
    IPSecDeRefSa(v14, a9);
    *a9 = 0LL;
  }
  if ( v9 && v10 )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    IPSecDestroyInboundPacketContext((PSLIST_ENTRY)v9);
    *a8 = 0LL;
  }
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecDoCommonPerPacketInitInboundProcessing");
  return v15;
}
