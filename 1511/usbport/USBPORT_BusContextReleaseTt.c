/*
 * XREFs of USBPORT_BusContextReleaseTt @ 0x1C0035A40
 * Callers:
 *     USBPORT_ComputeAllocatedBandwidth @ 0x1C0031FE4 (USBPORT_ComputeAllocatedBandwidth.c)
 *     USBPORT_ComputeTotalBandwidth @ 0x1C0032224 (USBPORT_ComputeTotalBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceTt @ 0x1C003B654 (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_BusContextReleaseTt(__int64 a1, int *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  KSPIN_LOCK *v7; // rdi

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  USBPORT_AssertSig((ULONG_PTR)a2, *a2, 0x43737542u);
  v7 = (KSPIN_LOCK *)(v3 + 1312);
  LOBYTE(v3) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1312));
  USBPORT_DereferenceTt(a1, a3, a2, 1414820706LL);
  KeReleaseSpinLock(v7, v3);
}
