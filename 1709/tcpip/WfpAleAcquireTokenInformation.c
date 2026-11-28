/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C01593F0
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0157D40 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0157F0C (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0157FFC (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C015A81C (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C022B01C (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C02367A0 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0159530 (WfpAlepLookupTokenInformation.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(unsigned __int8 *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _LOCK_STATE_EX v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  WfpUpdateHash(a1, 8u, &v8);
  v8 = (v8 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v7);
  v4 = WfpAlepLookupTokenInformation(a1, &v8, a2);
  if ( !v4 && !WfpAleIncrementWaitRefEx(*a2 + 16LL, 1) )
    v4 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireTokenInformation", -1073741275);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  return v4;
}
