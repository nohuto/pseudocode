/*
 * XREFs of _UcxControllerNeedsReset @ 0x1C000DF90
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerNeedsReset(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001F168);
  return StateMachineEngine_EventAdd(v2 + 416, 3957587985LL);
}
