/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C014603C
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00AAA10 (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C01F8158 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C01FC42C (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAlepLookupTokenInformation @ 0x1C01460DC (WfpAlepLookupTokenInformation.c)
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
