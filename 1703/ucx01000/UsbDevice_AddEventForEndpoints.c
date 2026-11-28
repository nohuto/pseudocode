/*
 * XREFs of UsbDevice_AddEventForEndpoints @ 0x1C000B40C
 * Callers:
 *     UsbDevice_ResetFromHub @ 0x1C0009268 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0009414 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C00095CC (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_AddEventForEndpoints(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax

  if ( a2 )
  {
    v5 = a2;
    do
    {
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *a1,
             off_1C0020320);
      StateMachineEngine_EventAdd(v6 + 272, a3);
      ++a1;
      --v5;
    }
    while ( v5 );
  }
}
