/*
 * XREFs of Endpoint_Delete @ 0x1C000B8C0
 * Callers:
 *     DefaultEndpoint_Create @ 0x1C000B4B0 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x1C000B670 (Endpoint_Create.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0012300 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_Delete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C001E260);
  return StateMachineEngine_EventAdd(v3 + 272, 3957522512LL);
}
