/*
 * XREFs of ExpressDestroyRootComplex @ 0x1C0053C64
 * Callers:
 *     PciDestroyRootBus @ 0x1C001BB4C (PciDestroyRootBus.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyRootComplex(char *P)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject(P + 32, Executive, 0, 0, 0LL);
  KeSetEvent((PRKEVENT)(P + 32), 0, 0);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag(P, 0x42696350u);
}
