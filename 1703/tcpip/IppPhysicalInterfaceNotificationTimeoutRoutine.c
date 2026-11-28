/*
 * XREFs of IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C0179B70
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0048BFC (IppPhysicalInterfaceRequestSetTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0179848 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0179C6C (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0179F78 (IppRemovePhysicalInterfaceRequest.c)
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
  KSPIN_LOCK *v12; // rbx
  KSPIN_LOCK *v13; // rcx

  KeAcquireSpinLockAtDpcLevel(a1);
  v9 = 0;
  v10 = a2;
  while ( 2 )
  {
    v11 = *v10;
    while ( v11 != &a2[2 * v9] )
    {
      v12 = v11 - 2;
      KeAcquireSpinLockAtDpcLevel(v11 - 2);
      v13 = v11 - 2;
      v11 = (_QWORD *)*v11;
      if ( (v12[8] & 3) == 1 )
      {
        if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v13, v12[7]) )
        {
          KeReleaseSpinLockFromDpcLevel(v12);
          goto LABEL_13;
        }
        *((_DWORD *)v12 + 16) |= 6u;
        IppRemovePhysicalInterfaceRequest(v12);
        KeReleaseSpinLockFromDpcLevel(v12);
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
