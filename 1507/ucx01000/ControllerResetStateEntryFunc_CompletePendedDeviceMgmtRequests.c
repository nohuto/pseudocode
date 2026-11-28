/*
 * XREFs of ControllerResetStateEntryFunc_CompletePendedDeviceMgmtRequests @ 0x1C0012BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_CompletePendedDeviceMgmtRequests(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 224));
  return 3957588034LL;
}
