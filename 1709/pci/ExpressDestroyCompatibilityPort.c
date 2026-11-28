/*
 * XREFs of ExpressDestroyCompatibilityPort @ 0x1C00176A8
 * Callers:
 *     PciDestroyDevice @ 0x1C0016440 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0050508 (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyCompatibilityPort(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 )
    *(_QWORD *)(v1 + 128) = 0LL;
  ExFreePoolWithTag(a1, 0x42696350u);
}
