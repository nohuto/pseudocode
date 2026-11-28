/*
 * XREFs of OlmDeactivateAfInterface @ 0x1C00BA3EC
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C00BA338 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyDetachAf @ 0x1C0124E28 (OlmNotifyDetachAf.c)
 * Callees:
 *     OlmCompleteDeactivation @ 0x1C00BA514 (OlmCompleteDeactivation.c)
 */

void __fastcall OlmDeactivateAfInterface(__int64 *a1, __int16 a2, KIRQL a3)
{
  KSPIN_LOCK *v3; // rdi
  __int64 v7; // r8
  __int64 *v8; // rdx
  KSPIN_LOCK v9; // rcx
  __int64 **v10; // rax
  KSPIN_LOCK v11; // rcx
  __int64 **v12; // rax

  v3 = (KSPIN_LOCK *)(a1 + 3);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 3);
  if ( a2 == 2 )
  {
    if ( (*((_DWORD *)a1 + 77) & 1) != 0 )
    {
      KeInitializeEvent((PRKEVENT)a1 + 2, SynchronizationEvent, 0);
      *((_DWORD *)a1 + 77) &= ~1u;
      KeReleaseSpinLockFromDpcLevel(v3);
      if ( (*((_DWORD *)a1 + 77) & 2) == 0 )
      {
        v11 = *a1;
        v12 = (__int64 **)a1[1];
        if ( *(__int64 **)(*a1 + 8) != a1 || *v12 != a1 )
          __fastfail(3u);
        *v12 = (__int64 *)v11;
        *(_QWORD *)(v11 + 8) = v12;
        InterfaceEntryRemoved = 1;
      }
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      v8 = a1 + 4;
LABEL_5:
      LOBYTE(v7) = a3;
      OlmCompleteDeactivation(a1, v8, v7);
      return;
    }
  }
  else if ( a2 == 23 && (*((_DWORD *)a1 + 77) & 2) != 0 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 13), SynchronizationEvent, 0);
    *((_DWORD *)a1 + 77) &= ~2u;
    KeReleaseSpinLockFromDpcLevel(v3);
    if ( (*((_DWORD *)a1 + 77) & 1) == 0 )
    {
      v9 = *a1;
      v10 = (__int64 **)a1[1];
      if ( *(__int64 **)(*a1 + 8) != a1 || *v10 != a1 )
        __fastfail(3u);
      *v10 = (__int64 *)v9;
      *(_QWORD *)(v9 + 8) = v10;
      InterfaceEntryRemoved = 1;
    }
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    v8 = a1 + 11;
    goto LABEL_5;
  }
  KeReleaseSpinLockFromDpcLevel(v3);
  KeReleaseSpinLock(&InterfaceListLock, a3);
}
