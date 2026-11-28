/*
 * XREFs of IppNotificationTimeoutRoutine @ 0x1C017481C
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0024068 (IppEchoRequestSetTimeout.c)
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C01746DC (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C017490C (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C0174B1C (IppRemoveEchoRequest.c)
 */

void __fastcall IppNotificationTimeoutRoutine(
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
      if ( (*((_DWORD *)v12 + 17) & 3) == 1 )
      {
        if ( (unsigned int)IppNotifyEchoRequestChange(v13) )
        {
          KeReleaseSpinLockFromDpcLevel(v12);
          goto LABEL_13;
        }
        *((_DWORD *)v12 + 17) |= 6u;
        IppRemoveEchoRequest(v12);
        KeReleaseSpinLockFromDpcLevel(v12);
        IppDereferenceEchoRequest(v12);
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
