/*
 * XREFs of IppCleanupPhysicalInterfaceRequestManager @ 0x1C0167320
 * Callers:
 *     <none>
 * Callees:
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0068AC4 (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C01677D0 (IppPhysicalInterfaceRequestNotification.c)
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

  v1 = (KSPIN_LOCK *)(a1 + 20608);
  v3 = 0;
  v4 = 0;
  v5 = (_QWORD *)(a1 + 20496);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20608));
  while ( *v5 != a1 + 16 * (v4 + 1281LL) )
  {
    v7 = *v5 - 16LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    v8 = *(_DWORD *)(v7 + 64) & 3;
    if ( v8 == 3 )
      goto LABEL_7;
    if ( v8 != 1 )
    {
      *(_DWORD *)(v7 + 64) |= 1u;
      *(_DWORD *)(v7 + 376) = -1073741536;
      if ( (int)IppPhysicalInterfaceRequestNotification(v7, a1) >= 0 )
      {
        *(_DWORD *)(v7 + 64) |= 2u;
LABEL_7:
        IppRemovePhysicalInterfaceRequest(v7);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 8), 0xFFFFFFFF) == 1 )
          ExFreePoolWithTag((PVOID)v7, 0x676E7049u);
        goto LABEL_10;
      }
    }
    v3 = 1;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
LABEL_10:
    ++v4;
    v5 += 2;
    if ( v4 >= 7 )
      break;
  }
  NetioShutdownWorkQueue(a1 + 20672);
  if ( v3 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 20648), NotificationEvent, 0);
    *(_BYTE *)(a1 + 20640) = 1;
  }
  KeReleaseSpinLock(v1, v6);
  if ( v3 )
    KeWaitForSingleObject((PVOID)(a1 + 20648), Executive, 0, 0, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 20632));
  v9 = *(_QWORD *)(a1 + 20616);
  *(_BYTE *)(a1 + 20640) = 0;
  RtlCleanupTimerWheel(v9);
  ExFreePoolWithTag(*(PVOID *)(a1 + 20616), 0);
  return 0LL;
}
