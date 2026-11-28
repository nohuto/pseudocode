/*
 * XREFs of WfpAlepDeletePeerTarget @ 0x1C01477E0
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     AleAcquireEndpointLock @ 0x1C01391D0 (AleAcquireEndpointLock.c)
 *     WfpAleLookupPeerInformation @ 0x1C014FB88 (WfpAleLookupPeerInformation.c)
 *     WfpAlepReleasePeerInformation @ 0x1C014FD0C (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepDeletePeerTarget(__int64 a1, unsigned __int16 *a2)
{
  int v2; // ebp
  int v5; // esi
  unsigned __int16 v6; // di
  __int64 v7; // rbx
  _SLIST_ENTRY *v8; // rcx
  int v9; // r8d
  __int64 v10; // rcx
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+30h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+78h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+80h] [rbp+18h] BYREF

  memset(&v12, 0, sizeof(v12));
  v2 = 0;
  if ( *a2 == 2 )
  {
    v5 = (_DWORD)a2 + 4;
  }
  else
  {
    if ( *a2 != 23 )
    {
      v9 = -1073741811;
      goto LABEL_12;
    }
    v5 = (_DWORD)a2 + 8;
  }
  v6 = a2[1];
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_2641597752_62456441_FeatureDescriptorDetails) )
  {
    AleAcquireEndpointLock(a1, &v12);
    v2 = 1;
  }
  v7 = WfpAleLookupPeerInformation(a1, *a2, v5, v6, (__int64)&ListEntry);
  if ( !v7 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v13);
    v8 = ListEntry;
    if ( LOBYTE(ListEntry->Next) )
    {
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v13);
      v9 = -1073741275;
LABEL_12:
      v7 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepDeletePeerTarget", v9);
      goto LABEL_13;
    }
    LOBYTE(ListEntry->Next) = 1;
    WfpAlepReleasePeerInformation(v8);
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v13);
  }
LABEL_13:
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_2641597752_62456441_FeatureDescriptorDetails) && v2 )
    AleReleaseEndpointLock(v10, &v12);
  if ( v7 )
    WfpReportError(v7, (int)"WfpAlepDeletePeerTarget");
  return v7;
}
