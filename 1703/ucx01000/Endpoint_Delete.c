/*
 * XREFs of Endpoint_Delete @ 0x1C000BC80
 * Callers:
 *     DefaultEndpoint_Create @ 0x1C000B870 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000BA30 (Endpoint_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_Delete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C0020320);
  return StateMachineEngine_EventAdd(v3 + 272, 3957522512LL);
}
