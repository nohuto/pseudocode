/*
 * XREFs of GsDriverEntry @ 0x1C002E040
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C002E008 (__security_init_cookie.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  PUNICODE_STRING v2; // rdx
  _DRIVER_OBJECT *v3; // rcx

  _security_init_cookie();
  return DriverEntry(v3, v2);
}
