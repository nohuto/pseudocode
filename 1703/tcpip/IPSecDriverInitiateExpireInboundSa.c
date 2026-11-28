/*
 * XREFs of IPSecDriverInitiateExpireInboundSa @ 0x1C021B5EC
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C021A6B4 (IPSecAddOutboundSa.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C021BE00 (IPSecOptionalProcessSaIdle.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecExpireInboundSa @ 0x1C021B690 (IPSecExpireInboundSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C0226CD4 (IPSecUpcallNotifySaExpiration.c)
 */

__int64 __fastcall IPSecDriverInitiateExpireInboundSa(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (volatile signed __int32 *)a1;
  IPSecRefOffloadParams(10LL, (volatile signed __int32 *)a1);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_OWORD *)(a1 + 400) = *(_OWORD *)(v2 + 368);
    *(_OWORD *)(a1 + 416) = *(_OWORD *)(v2 + 384);
  }
  else
  {
    memset((void *)(a1 + 400), 0, 0x20uLL);
  }
  v4 = IPSecExpireInboundSa(a1);
  if ( !v4 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v3, &v6);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecDriverInitiateExpireInboundSa");
  return v4;
}
