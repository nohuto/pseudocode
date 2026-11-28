/*
 * XREFs of IppCleanupPhysicalInterfaceRequestManager @ 0x1C0173C40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C001FC0C (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C001FC30 (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C01740A0 (IppPhysicalInterfaceRequestNotification.c)
 */

__int64 __fastcall IppCleanupPhysicalInterfaceRequestManager(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  char v3; // si
  unsigned int v4; // ebp
  _QWORD *v5; // r14
  KIRQL v6; // r12
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 20640);
  v3 = 0;
  v4 = 0;
  v5 = (_QWORD *)(a1 + 20528);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20640));
  while ( *v5 != a1 + 16 * (v4 + 1283LL) )
  {
    v7 = *v5 - 16LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    v8 = *(_DWORD *)(v7 + 64) & 3;
    if ( v8 != 3 )
    {
      if ( v8 == 1
        || (*(_DWORD *)(v7 + 64) |= 1u,
            *(_DWORD *)(v7 + 376) = -1073741536,
            (int)IppPhysicalInterfaceRequestNotification(v7, a1) < 0) )
      {
        v3 = 1;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        goto LABEL_9;
      }
      *(_DWORD *)(v7 + 64) |= 2u;
    }
    IppRemovePhysicalInterfaceRequest(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
    IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v7);
LABEL_9:
    ++v4;
    v5 += 2;
    if ( v4 >= 7 )
      break;
  }
  NetioShutdownWorkQueue(a1 + 20704);
  if ( v3 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 20680), NotificationEvent, 0);
    *(_BYTE *)(a1 + 20672) = 1;
  }
  KeReleaseSpinLock(v1, v6);
  if ( v3 )
    KeWaitForSingleObject((PVOID)(a1 + 20680), Executive, 0, 0, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 20664));
  v9 = *(_QWORD *)(a1 + 20648);
  *(_BYTE *)(a1 + 20672) = 0;
  RtlCleanupTimerWheel(v9);
  ExFreePoolWithTag(*(PVOID *)(a1 + 20648), 0);
  return 0LL;
}
