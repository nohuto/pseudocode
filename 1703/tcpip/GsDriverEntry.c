/*
 * XREFs of GsDriverEntry @ 0x1C0233100
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C0233120 (__security_init_cookie.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _DRIVER_OBJECT *v2; // rdx

  _security_init_cookie();
  return DriverEntry(v2, (PUNICODE_STRING)v2);
}
