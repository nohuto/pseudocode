/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01FFC70
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C02000A8 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C001E4D4 (WfpGetNetBufferListCorrelationGuid.c)
 *     IpSecSetSecurityContext @ 0x1C0078D0C (IpSecSetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C00C63F4 (IPSecInitCurrentTransformInboundPacketContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C01754E4 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01FFAF4 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02002BC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x1C0200A6C (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C02015CC (IPSecSignalReplayCheckFailure.c)
 *     IPsecVerifyThrottle @ 0x1C020218C (IPsecVerifyThrottle.c)
 *     IPSecCheckReplayWindowSa @ 0x1C0206B90 (IPSecCheckReplayWindowSa.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x1C0209A80 (IPSecOffloadReceiveSetupIndication.c)
 *     IPSecCreateInboundPacketContext @ 0x1C020CDA8 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C020CEC8 (IPSecDestroyInboundPacketContext.c)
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
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r8
  unsigned int v24; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v25; // [rsp+38h] [rbp-48h]
  int v26; // [rsp+3Ch] [rbp-44h]
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  __int128 v30; // [rsp+68h] [rbp-18h] BYREF

  v9 = 0LL;
  v10 = 1;
  v28 = a7;
  *a9 = 0LL;
  v13 = (_DWORD *)*a8;
  v25 = a3;
  v26 = 1;
  v27 = 0LL;
  v24 = 3;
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
    v16 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 464) & 0x100, &v27);
    v9 = v27;
    v15 = v16;
    if ( v16 )
      goto LABEL_20;
    v15 = IpSecSetSecurityContext(a1, v27);
    if ( v15 )
      goto LABEL_20;
    *a8 = v9;
  }
  v17 = *a8;
  v10 = 0;
  v18 = *a9;
  v26 = 0;
  *(_QWORD *)(v17 + 8) = v18;
  IPSecInitCurrentTransformInboundPacketContext(*a9, *a8);
  WfpGetNetBufferListCorrelationGuid(a1, &v30);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v30, 0LL) )
  {
    v15 = WfpReportAppErrorAsNtStatus(v19, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    goto LABEL_19;
  }
  v15 = IPsecVerifyThrottle(*a9);
  if ( !v15 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 456), &LockHandle);
    v15 = IPSecCheckReplayWindowSa(v25, *a9, &v24);
    v20 = *(_DWORD *)(*a9 + 468);
    if ( (v20 & 8) != 0 )
      *(_DWORD *)(*a9 + 468) = v20 | 0x80000000;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v15 )
    {
      IPSecSignalReplayCheckFailure(v24, a5, a2);
    }
    else
    {
      v21 = v28;
      *(_DWORD *)(*a8 + 288) = v25;
      v15 = IPSecOffloadReceiveSetupIndication(a1, *a9, v21);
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
  if ( *a9 && v26 )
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
    WfpReportErrorIPSec(v15, (int)"IPSecDoCommonPerPacketInitInboundProcessing");
  return v15;
}
