/*
 * XREFs of MPf_InterruptNextSOF @ 0x1C000B8E4
 * Callers:
 *     USBPORT_SetEp_REMOVE @ 0x1C0009314 (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C000EBE0 (USBPORT_SetEp_PAUSE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_InterruptNextSOF(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bp
  KIRQL v4; // al
  int v5; // edx

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 240LL) && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 4696);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v5 = *(_DWORD *)(a1 + 1324);
    if ( (v5 & 1) == 0 || (v5 & 2) != 0 || (v5 & 8) != 0 || (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2336), v4);
      KeReleaseSpinLock(v2, v3);
      KeInsertQueueDpc((PRKDPC)(a1 + 2408), 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2336), v4);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 240LL))(*(_QWORD *)(a1 + 1088));
      KeReleaseSpinLock(v2, v3);
    }
  }
}
