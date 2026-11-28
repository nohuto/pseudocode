/*
 * XREFs of UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00089F0
 * Callers:
 *     UsbDevice_PurgeFromHub @ 0x1C0009AAC (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C0009B54 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A720 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002828 (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v5; // edi
  KIRQL v6; // bp
  __int64 i; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 *v11; // r14
  __int64 v12; // rax
  void *DeviceExtension; // rcx
  _QWORD *v14; // rdi
  _QWORD *result; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-38h]
  _QWORD *v20; // [rsp+40h] [rbp-28h] BYREF
  _QWORD **v21; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 24);
  v21 = &v20;
  v20 = &v20;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 448));
  for ( i = *(_QWORD *)(a1 + 80); ; i = *v11 )
  {
    v10 = (_QWORD *)(i - 176);
    v11 = v10 + 22;
    if ( (_QWORD *)(a1 + 80) == v10 + 22 )
      break;
    v8 = v21;
    ++v5;
    v9 = v10 + 30;
    if ( *v21 != &v20 )
      __fastfail(3u);
    v10[31] = v21;
    *v9 = &v20;
    *v8 = v9;
    v21 = (_QWORD **)(v10 + 30);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v10[1],
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
      1544LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 448LL), v6);
  *(_DWORD *)(a1 + 368) = v5;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v12 = *(_QWORD *)(a1 + 16);
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    LODWORD(v19) = v5;
    WPP_RECORDER_SF_qd(
      (__int64)DeviceExtension,
      5u,
      5u,
      0x18u,
      (__int64)&WPP_e3b3aedf7bb031f204d049d01b55d88d_Traceguids,
      v12,
      v19);
  }
  v14 = v20 - 30;
  result = v20;
  v16 = *v20 - 240LL;
  if ( &v20 != v20 )
  {
    do
    {
      v17 = *result;
      v18 = (_QWORD *)result[1];
      if ( *(_QWORD **)(*result + 8LL) != result || (_QWORD *)*v18 != result )
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      result[1] = 0LL;
      *result = 0LL;
      StateMachineEngine_EventAdd(v14 + 34, a2);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v14[1],
        UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
        1570LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v14 = (_QWORD *)v16;
      v16 = *(_QWORD *)(v16 + 240) - 240LL;
      result = v14 + 30;
    }
    while ( &v20 != v14 + 30 );
  }
  return result;
}
