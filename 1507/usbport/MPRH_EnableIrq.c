/*
 * XREFs of MPRH_EnableIrq @ 0x1C0017B74
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C8D0 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     MPf_SuspendController @ 0x1C0017774 (MPf_SuspendController.c)
 *     USBPORT_RhIntrEp_Insert_TxqIrp @ 0x1C0017B10 (USBPORT_RhIntrEp_Insert_TxqIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPRH_EnableIrq(ULONG_PTR BugCheckParameter2, int a2)
{
  KIRQL v2; // bp
  KIRQL v5; // bl

  v2 = 0;
  if ( *(_DWORD *)BugCheckParameter2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x4F444648uLL, 0LL);
  if ( (*(_DWORD *)(BugCheckParameter2 + 1676) & 0x40) == 0 )
  {
    if ( !a2 )
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 1056));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 4784));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(BugCheckParameter2 + 1096) + 440LL))(*(_QWORD *)(BugCheckParameter2
                                                                                                + 1088));
    *(_DWORD *)(BugCheckParameter2 + 1328) |= 0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)(BugCheckParameter2 + 4784), v5);
    if ( !a2 )
      KeReleaseSpinLock((PKSPIN_LOCK)(BugCheckParameter2 + 1056), v2);
  }
}
