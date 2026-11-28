/*
 * XREFs of IppInterfaceBwPersistParametersWorker @ 0x1C0084590
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 */

void __fastcall IppInterfaceBwPersistParametersWorker(PVOID *a1)
{
  NsiSetAllParameters(0LL, 2LL, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1[12] + 120LL) + 32LL));
  IppDereferenceInterface(a1[12]);
  ExFreePoolWithTag(a1, 0);
}
