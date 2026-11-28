/*
 * XREFs of Endpoint_GetUsbdPipeHandle @ 0x1C000B8F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_GetUsbdPipeHandle(__int64 a1)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C001F070)
       + 16;
}
