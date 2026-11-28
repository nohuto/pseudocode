/*
 * XREFs of EnqueueFdoExt @ 0x1C0004980
 * Callers:
 *     HidpAddDevice @ 0x1C00250F0 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueFdoExt(_SINGLE_LIST_ENTRY *a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  a1[53].Next = (_SINGLE_LIST_ENTRY *)WPP_MAIN_CB.Dpc.DpcListEntry;
  WPP_MAIN_CB.Dpc.DpcListEntry.Next = a1;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
