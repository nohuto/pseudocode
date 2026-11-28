/*
 * XREFs of USBPORT_ClearMiniDumpData @ 0x1C0037FF4
 * Callers:
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000D030 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014890 (USBPORT_Core_FlushCompletedAborts.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_ClearMiniDumpData(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v2; // al
  KIRQL v3; // si
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 512));
  *(_DWORD *)(v1 + 5960) = 0;
  *(_QWORD *)(v1 + 5952) = 0LL;
  v3 = v2;
  v4 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, 0LL);
  if ( v4 )
    ObfDereferenceObject(v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 512), v3);
}
