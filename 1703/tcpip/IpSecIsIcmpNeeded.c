/*
 * XREFs of IpSecIsIcmpNeeded @ 0x1C021962C
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02171D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BFBB8 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C017FA3C (IPSecDetermineSaMatchInbound.c)
 */

__int64 __fastcall IpSecIsIcmpNeeded(unsigned __int16 *a1, __int64 a2, __int64 a3, KSPIN_LOCK *a4, _DWORD *a5)
{
  _DWORD *v8; // rsi
  __int64 matched; // rbx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v14[4]; // [rsp+30h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v8 = a5;
  v13 = 0LL;
  *a5 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v14);
  WfpAcquireFastReadLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  matched = IPSecDetermineSaMatchInbound(a2, v14, a4, (__int64)&v13);
  if ( !matched )
  {
    v10 = v13;
    if ( *a1 == 44 && *(_DWORD *)(v13 + 120) == 4 )
    {
      if ( *(_WORD *)(v13 + 950) || (v11 = 0, *(_WORD *)(v13 + 948)) )
        v11 = 1;
      if ( v11 && (*(_DWORD *)(v13 + 464) & 0x5000) == 0x5000 )
        *v8 = 1;
    }
    if ( (*(_DWORD *)(v10 + 464) & 0x40000000) != 0 )
      *v8 = 1;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  if ( matched )
    WfpReportErrorIPSec(matched, "IpSecIsIcmpNeeded");
  return matched;
}
