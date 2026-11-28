/*
 * XREFs of _UcxEndpointAbortComplete @ 0x1C000C360
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointAbortComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001F070);
  return StateMachineEngine_EventAdd(v2 + 272, 3957522449LL);
}
