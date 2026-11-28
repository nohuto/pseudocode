/*
 * XREFs of IpSecIsIcmpNeeded @ 0x1C02056F8
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0203350 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00C461C (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C0179C58 (IPSecDetermineSaMatchInbound.c)
 *     IPSecIsSaUDPESP @ 0x1C0207C84 (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IpSecIsIcmpNeeded(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int *v8; // rsi
  __int64 matched; // rbx
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v14[4]; // [rsp+30h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v8 = a5;
  v13 = 0LL;
  *a5 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v14);
  WfpAcquireFastReadLock(gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  matched = IPSecDetermineSaMatchInbound(a2, v14, a4, (__int64)&v13);
  if ( !matched )
  {
    v10 = 1;
    v11 = v13;
    if ( *a1 == 44 && (unsigned int)IPSecIsSaUDPESP(v13) && (*(_DWORD *)(v11 + 464) & 0x5000) == 0x5000 )
      *v8 = v10;
    if ( (*(_DWORD *)(v11 + 464) & 0x40000000) != 0 )
      *v8 = v10;
  }
  WfpReleaseFastReadLock(gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  if ( matched )
    WfpReportErrorIPSec(matched, (int)"IpSecIsIcmpNeeded");
  return matched;
}
