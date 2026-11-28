/*
 * XREFs of _UcxEndpointPurgeComplete @ 0x1C000C3F0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointPurgeComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001E040);
  return StateMachineEngine_EventAdd(v2 + 272, 3957522673LL);
}
