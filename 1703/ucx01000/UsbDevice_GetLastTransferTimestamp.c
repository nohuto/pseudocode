/*
 * XREFs of UsbDevice_GetLastTransferTimestamp @ 0x1C0007B40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_GetLastTransferTimestamp(__int64 a1, __int64 a2)
{
  return *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a2,
                       off_1C00200C8)
                   + 400);
}
