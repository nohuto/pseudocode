/*
 * XREFs of UsbDevice_DisableFromHub @ 0x1C00095EC
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A350 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
 */

__int64 __fastcall UsbDevice_DisableFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 (__fastcall *v6)(__int64); // rbp
  __int64 v7; // r14
  _QWORD v9[5]; // [rsp+30h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  LOWORD(v9[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, a2, v9);
  v6 = UsbDevice_ForwardDisableToHcd;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v9[1] + 24LL),
         off_1C001F070);
  if ( a3 )
    v6 = UsbDevice_PendDisableRequestDueToControllerReset;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x30u,
      (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
      a2);
  *(_BYTE *)(a1 + 389) = 0;
  *(_QWORD *)(a1 + 376) = a2;
  *(_QWORD *)(a1 + 360) = v6;
  *(_DWORD *)(a1 + 368) = 1;
  return StateMachineEngine_EventAdd(v7 + 272, 3957522640LL);
}
