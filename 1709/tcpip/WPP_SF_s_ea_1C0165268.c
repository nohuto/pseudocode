/*
 * XREFs of WPP_SF_s @ 0x1C0165268
 * Callers:
 *     IppStartValidater @ 0x1C00AE5F0 (IppStartValidater.c)
 *     IppStartLoopback @ 0x1C00AEA70 (IppStartLoopback.c)
 *     IpAttachNlClient @ 0x1C00B6C60 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C00B6EF0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00B7050 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x1C00B9950 (IpAttachNsiClient.c)
 *     WfpTraceEnterFunction @ 0x1C01652CC (WfpTraceEnterFunction.c)
 *     IpDetachFlProvider @ 0x1C0165390 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C0165420 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C01656E8 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C0165930 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C01659A4 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C0165A50 (IppWaitNsip.c)
 *     IpDetachNlClient @ 0x1C017D870 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C017DA30 (IppWaitNlp.c)
 *     IppCleanupModules @ 0x1C022113C (IppCleanupModules.c)
 *     IppStopModules @ 0x1C02211E4 (IppStopModules.c)
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C023C93C (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C023D098 (IPSecCanOffloadV2.c)
 *     NlStartup @ 0x1C02469A0 (NlStartup.c)
 *     IppStartModules @ 0x1C0246F60 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r10
  __int64 v5; // r10

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           0LL);
}
