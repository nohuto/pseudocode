/*
 * XREFs of IdpCheckAndFireStartEvent @ 0x1C016E498
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C0205D10 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0205E10 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     IdpFireOperationalEvent @ 0x1C0204908 (IdpFireOperationalEvent.c)
 */

__int64 __fastcall IdpCheckAndFireStartEvent(int a1)
{
  __int64 v2; // rbx
  int v3; // esi
  BOOL v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &v9);
  if ( !gIdpNumV6Filters && !gIdpNumV4Filters )
  {
    v3 = 1;
    v4 = gIdpOnDemandPagableCodeHandle == 0;
  }
  if ( a1 == 1 )
    ++gIdpNumV6Filters;
  else
    ++gIdpNumV4Filters;
  WfpReleaseSmallWriteLock(v5, &v9);
  if ( !v4 || (gIdpOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IdpProcessInboundPacket)) != 0 )
  {
    if ( !v3 )
      return v2;
    IdpFireOperationalEvent(&WFP_IPSEC_DOSP_ENABLE_EVENT);
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v6, (int)"MmLockPagableCodeSection", -1073741801);
  }
  if ( v2 )
  {
    WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &v9);
    if ( a1 == 1 )
      --gIdpNumV6Filters;
    else
      --gIdpNumV4Filters;
    WfpReleaseSmallWriteLock(v7, &v9);
    WfpReportError(v2, (int)"IdpCheckAndFireStartEvent");
  }
  return v2;
}
