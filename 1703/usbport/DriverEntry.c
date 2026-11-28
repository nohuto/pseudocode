/*
 * XREFs of DriverEntry @ 0x1C0053040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0053008 @ 0x1C0053008 (sub_1C0053008.c)
 */

NTSTATUS __stdcall DriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  sub_1C0053008();
  return 0;
}
