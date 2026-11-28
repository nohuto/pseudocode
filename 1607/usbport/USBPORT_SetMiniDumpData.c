/*
 * XREFs of USBPORT_SetMiniDumpData @ 0x1C0037DA0
 * Callers:
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000EA64 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014C80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_ProcessURB @ 0x1C0017870 (USBPORT_ProcessURB.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0019CC4 (USBPORT_InternalOpenInterface.c)
 *     USBPORTSVC_MapHwPhysicalToVirtual @ 0x1C001D5C0 (USBPORTSVC_MapHwPhysicalToVirtual.c)
 *     USBPORTSVC_BugCheck @ 0x1C0031910 (USBPORTSVC_BugCheck.c)
 *     USBPORTSVC_AssertFailure @ 0x1C003EEA0 (USBPORTSVC_AssertFailure.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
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
