/*
 * XREFs of USBPORT_SetMiniDumpData @ 0x1C0038170
 * Callers:
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000D030 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014890 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001733C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_ProcessURB @ 0x1C0018240 (USBPORT_ProcessURB.c)
 *     USBPORTSVC_MapHwPhysicalToVirtual @ 0x1C001C610 (USBPORTSVC_MapHwPhysicalToVirtual.c)
 *     USBPORTSVC_BugCheck @ 0x1C0031CC0 (USBPORTSVC_BugCheck.c)
 *     USBPORTSVC_AssertFailure @ 0x1C003F260 (USBPORTSVC_AssertFailure.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SetMiniDumpData(_QWORD *Object, int a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  KIRQL v7; // r15
  void *v8; // rbp

  v3 = Object[8];
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v3 + 5960) = a2;
  *(_QWORD *)(v3 + 5952) = a3 & -(__int64)(a2 != 0);
  v8 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v8 )
    ObfDereferenceObject(v8);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
}
