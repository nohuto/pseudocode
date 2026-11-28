/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C01594AC
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00B8FA4 (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C022BAF8 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0235938 (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0159530 (WfpAlepLookupTokenInformation.c)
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
