/*
 * XREFs of ControllerResetStateEntryFunc_StartPendingDeviceMgmtRequests @ 0x1C00138B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_StartPendingDeviceMgmtRequests(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 272),
    0LL,
    0LL);
  return 3957588034LL;
}
