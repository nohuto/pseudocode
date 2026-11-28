/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C0001580
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0144AC0 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0144C84 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0144D70 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C01471F4 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C01F77E0 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C01FD354 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0003074 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     WfpAlepLookupTokenInformation @ 0x1C01460DC (WfpAlepLookupTokenInformation.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  char v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  WfpUpdateHash(a1, 8LL, &v8);
  v8 = (v8 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v7);
  v4 = WfpAlepLookupTokenInformation(a1, &v8, a2);
  if ( !v4 && !(unsigned __int8)WfpAleIncrementWaitRefEx(*a2 + 16LL, 1LL) )
    v4 = WfpReportSysErrorAsNtStatus(v5, "WfpAleAcquireTokenInformation", 3221226021LL);
  WfpReleaseFastReadLock(&gAleHashtableLock, &v7);
  return v4;
}
