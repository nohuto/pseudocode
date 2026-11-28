/*
 * XREFs of ExpressDestroyRootComplex @ 0x1C0051A7C
 * Callers:
 *     PciDestroyRootBus @ 0x1C00198CC (PciDestroyRootBus.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyRootComplex(__int64 a1)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, 0LL);
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag((PVOID)a1, 0x42696350u);
}
