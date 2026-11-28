/*
 * XREFs of ExpressDestroyCompatibilityPort @ 0x1C0014048
 * Callers:
 *     PciDestroyDevice @ 0x1C0012EF8 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004A89C (ExpressInitializeNewCompatibilityPort.c)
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
