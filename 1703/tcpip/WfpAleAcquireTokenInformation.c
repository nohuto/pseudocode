/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C0077D08
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014D2EC (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C014D4BC (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C014D5AC (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C01506A4 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C021CAA4 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0222C24 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     WfpAlepLookupTokenInformation @ 0x1C014F2A4 (WfpAlepLookupTokenInformation.c)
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
    v4 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireTokenInformation", -1073741275);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  return v4;
}
