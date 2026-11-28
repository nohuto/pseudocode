/*
 * XREFs of WPP_SF_s @ 0x1C015B8E0
 * Callers:
 *     IppStartValidater @ 0x1C009A390 (IppStartValidater.c)
 *     IppStartLoopback @ 0x1C009A960 (IppStartLoopback.c)
 *     IpAttachNlClient @ 0x1C00A6AE0 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C00A7AE0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00A7C40 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x1C00ACA20 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x1C015B0F0 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C015B180 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C015B448 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C015B690 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C015B704 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C015B7B0 (IppWaitNsip.c)
 *     IpDetachNlClient @ 0x1C01700C0 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0170150 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C0170280 (IppWaitNlp.c)
 *     WfpTraceEnterFunction @ 0x1C01A18A8 (WfpTraceEnterFunction.c)
 *     IppCleanupModules @ 0x1C020DEAC (IppCleanupModules.c)
 *     IppStopModules @ 0x1C020DF64 (IppStopModules.c)
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C0228748 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0228EA4 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C0232264 (IppStartModules.c)
 *     NlStartup @ 0x1C0232300 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
