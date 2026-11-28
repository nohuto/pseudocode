/*
 * XREFs of WfpIncrementTriggerCountAndQ @ 0x1C0141F80
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0002F20 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0002FD0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031D4 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0142200 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C0144300 (WfpVpnNrptTriggerHandlerThread.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 */

__int64 __fastcall WfpIncrementTriggerCountAndQ(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v3; // rbx
  int v6; // eax
  int v7; // ecx
  _QWORD *v8; // r8
  __int64 v9; // r8
  struct _LOCK_STATE_EX v11; // [rsp+40h] [rbp+18h] BYREF
  _QWORD *v12; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  if ( !a3 )
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v11);
  v6 = globalTriggerCount;
  v7 = ++globalTriggerCount;
  if ( !v6 || !vpnConnected )
  {
    v3 = WfpPoolAllocNonPaged(0x10uLL, 0x6E707641u, &v12);
    if ( v3 )
      goto LABEL_11;
    v8 = v12;
    *v12 = 0LL;
    v8[1] = 0LL;
    *((_DWORD *)v8 + 2) = *a2 == 7;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v9);
    else
      WfpPoolFree((void **)&v12);
    v7 = globalTriggerCount;
  }
  a2[8] = v7;
  FwppLogVpnEvent(a2);
LABEL_11:
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v11);
  if ( v3 )
    WfpReportError(v3, (int)"WfpIncrementTriggerCountAndQ");
  return v3;
}
