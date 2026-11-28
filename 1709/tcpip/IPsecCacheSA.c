/*
 * XREFs of IPsecCacheSA @ 0x1C018D828
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0187A20 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecIsSaZombie @ 0x1C022A338 (IPSecIsSaZombie.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  if ( !a2 )
  {
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecCacheSA", -1071513547);
    goto LABEL_10;
  }
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v9);
  if ( *(_QWORD *)(a1 + 8) && (unsigned int)IPSecIsSaZombie() )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v2 = v6;
    v10 = v6;
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    IPSecRefOffloadParams(25LL);
    *(_QWORD *)(a1 + 8) = a2;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v9);
  if ( v2 )
  {
    IPSecDeRefSa(v7, &v10);
LABEL_10:
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPsecCacheSA");
  }
  return v3;
}
