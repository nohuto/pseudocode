/*
 * XREFs of MPf_ResetControllerDontReinit @ 0x1C003168C
 * Callers:
 *     USBPORT_HcReset @ 0x1C0032C9C (USBPORT_HcReset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_ResetControllerDontReinit(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  KIRQL v4; // bl

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 1024LL) )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
    if ( *(_QWORD *)(v2 + 40) )
    {
      v3 = *(_QWORD *)(v2 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
      *(_DWORD *)v3 = 1952805714;
      *(_QWORD *)(v3 + 8) = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v3 + 16) = *(unsigned int *)(a1 + 1328);
      *(_QWORD *)(v3 + 24) = 0LL;
    }
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 1024LL))(*(_QWORD *)(a1 + 1088));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v4);
  }
}
