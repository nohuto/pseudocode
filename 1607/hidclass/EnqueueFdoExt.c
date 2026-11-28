/*
 * XREFs of EnqueueFdoExt @ 0x1C0005858
 * Callers:
 *     HidpAddDevice @ 0x1C00202F0 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueFdoExt(unsigned __int64 a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  *(_QWORD *)(a1 + 424) = WPP_MAIN_CB.Dpc.ProcessorHistory;
  WPP_MAIN_CB.Dpc.ProcessorHistory = a1;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
