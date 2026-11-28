/*
 * XREFs of IppGetNextHopFromPath @ 0x1C002B39C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C01567D4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0172EA4 (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     IppGetNextHopFromPathUnderLock @ 0x1C002B444 (IppGetNextHopFromPathUnderLock.c)
 */

__int64 __fastcall IppGetNextHopFromPath(__int64 a1)
{
  __int64 v2; // rdi
  KIRQL v3; // al
  unsigned int LockArray_high; // ebp
  KIRQL v5; // r14
  __int64 v6; // rbx
  __int64 NextHopFromPathUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL) + 768LL;
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = v3;
  v6 = ((*(_DWORD *)(v2 + 8) & LockArray_high) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + v2));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + v2));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + v2));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(a1);
  _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v2 + 8) & LockArray_high) + 1LL) << 6) + v2));
  KeLowerIrql(v5);
  return NextHopFromPathUnderLock;
}
