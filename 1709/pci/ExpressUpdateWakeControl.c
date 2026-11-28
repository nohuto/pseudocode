/*
 * XREFs of ExpressUpdateWakeControl @ 0x1C00149AC
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x1C0014B40 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C0014F30 (PciDevice_WaitWake.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressUpdateWakeControl(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  KIRQL v5; // si
  void (__fastcall *v6)(_QWORD, __int64); // rax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&WPP_MAIN_CB.DeviceLock);
  if ( a2 )
  {
    if ( ++LODWORD(WPP_MAIN_CB.SecurityDescriptor) == 1 )
    {
      v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
      if ( v6 )
      {
        LOBYTE(v4) = 1;
LABEL_8:
        v6(*(_QWORD *)(v3 + 8), v4);
      }
    }
  }
  else if ( !--LODWORD(WPP_MAIN_CB.SecurityDescriptor) )
  {
    v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
    if ( v6 )
    {
      v4 = 0LL;
      goto LABEL_8;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)&WPP_MAIN_CB.DeviceLock, v5);
}
