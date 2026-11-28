/*
 * XREFs of IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C0173FAC
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0023F98 (IppPhysicalInterfaceRequestSetTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C001FC0C (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C001FC30 (IppRemovePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C01740A0 (IppPhysicalInterfaceRequestNotification.c)
 */

void __fastcall IppPhysicalInterfaceNotificationTimeoutRoutine(
        KSPIN_LOCK *a1,
        _QWORD **a2,
        __int64 a3,
        char a4,
        PRKEVENT Event,
        volatile signed __int32 *a6)
{
  unsigned int v9; // esi
  _QWORD **v10; // r15
  _QWORD *v11; // r14
  __int64 v12; // rbx
  KSPIN_LOCK *v13; // rcx

  KeAcquireSpinLockAtDpcLevel(a1);
  v9 = 0;
  v10 = a2;
  while ( 2 )
  {
    v11 = *v10;
    while ( v11 != &a2[2 * v9] )
    {
      v12 = (__int64)(v11 - 2);
      KeAcquireSpinLockAtDpcLevel(v11 - 2);
      v13 = v11 - 2;
      v11 = (_QWORD *)*v11;
      if ( (*(_DWORD *)(v12 + 64) & 3) == 1 )
      {
        if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v13, *(_QWORD *)(v12 + 56)) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          goto LABEL_13;
        }
        *(_DWORD *)(v12 + 64) |= 6u;
        IppRemovePhysicalInterfaceRequest(v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
        IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v12);
        if ( _InterlockedExchangeAdd(a6, 0xFFFFFFFF) == 1 )
        {
          if ( a4 )
            KeSetEvent(Event, 0, 0);
          goto LABEL_13;
        }
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v13);
      }
    }
    ++v9;
    v10 += 2;
    if ( v9 < 7 )
      continue;
    break;
  }
LABEL_13:
  KeReleaseSpinLockFromDpcLevel(a1);
}
