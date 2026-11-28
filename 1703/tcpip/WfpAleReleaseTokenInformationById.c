/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C014F220
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00A2E64 (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C021D45C (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0221C90 (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupTokenInformation @ 0x1C014F2A4 (WfpAlepLookupTokenInformation.c)
 */

__int64 __fastcall WfpAleReleaseTokenInformationById(unsigned __int8 *a1)
{
  struct _LOCK_STATE_EX v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  WfpUpdateHash(a1, 8u, &v4);
  v4 = (v4 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
  WfpAlepLookupTokenInformation(a1, &v4, &v5);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
  return WfpAleDecrementWaitRef(v5 + 16);
}
