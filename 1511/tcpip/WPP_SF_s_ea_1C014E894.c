/*
 * XREFs of WPP_SF_s @ 0x1C014E894
 * Callers:
 *     IpAttachNlClient @ 0x1C009C7D0 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C00A59B0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00A5B00 (Ipv6AttachFlProvider.c)
 *     IpDetachNlClient @ 0x1C00AAFF0 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00AB060 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IpAttachNsiClient @ 0x1C00AB500 (IpAttachNsiClient.c)
 *     IppStartValidater @ 0x1C00AC6A0 (IppStartValidater.c)
 *     IppStartLoopback @ 0x1C00AC7A0 (IppStartLoopback.c)
 *     IpDetachFlProvider @ 0x1C014E170 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C014E200 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C014E480 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C014E660 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C014E6CC (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C014E770 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x1C015E4B0 (IppWaitNlp.c)
 *     WfpTraceEnterFunction @ 0x1C0187FA8 (WfpTraceEnterFunction.c)
 *     IppCleanupModules @ 0x1C01E75C4 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C01E7674 (IppStopModules.c)
 *     IPSecCanOffloadV1 @ 0x1C020293C (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0203054 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C020C068 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v5; // r10
  __int64 v6; // r10
  const char *v7; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = "NULL";
  if ( a4 )
    v7 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           v7,
           v6,
           0LL);
}
