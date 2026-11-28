/*
 * XREFs of USBPORT_StartDM_Timer @ 0x1C0007884
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_Core_IncIoRequestCount @ 0x1C000A938 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

BOOLEAN __fastcall USBPORT_StartDM_Timer(__int64 a1)
{
  ULONG_PTR v1; // r14
  int v2; // esi
  KIRQL v3; // bl

  v1 = *(_QWORD *)(a1 + 64);
  v2 = a1;
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  USBPORT_Core_IncIoRequestCount(v2, v1 + 5784, v1, 1297378628, 0);
  *(_DWORD *)(v1 + 1336) = 2;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  return KeSetCoalescableTimer((PKTIMER)(v1 + 2472), (LARGE_INTEGER)-10000000LL, 0x3E8u, 0x3E8u, (PKDPC)(v1 + 2344));
}
