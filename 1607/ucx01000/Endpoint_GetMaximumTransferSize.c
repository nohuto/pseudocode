/*
 * XREFs of Endpoint_GetMaximumTransferSize @ 0x1C000B980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_GetMaximumTransferSize(__int64 a1)
{
  return *(unsigned int *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                             WdfDriverGlobals,
                             a1,
                             off_1C001E260)
                         + 36);
}
