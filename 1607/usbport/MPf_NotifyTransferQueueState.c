/*
 * XREFs of MPf_NotifyTransferQueueState @ 0x1C001F8C8
 * Callers:
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000E2E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_iRemovePriorityTransfer @ 0x1C0012090 (USBPORT_Core_iRemovePriorityTransfer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_NotifyTransferQueueState(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rax
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // bl

  v3 = a1[137];
  if ( *(_DWORD *)(v3 + 32) >= 0x12Cu )
  {
    if ( *(_QWORD *)(v3 + 728) )
    {
      v7 = a1 + 587;
      v8 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1[137] + 728LL))(a1[136], a2, a3);
      KeReleaseSpinLock(v7, v8);
    }
  }
}
