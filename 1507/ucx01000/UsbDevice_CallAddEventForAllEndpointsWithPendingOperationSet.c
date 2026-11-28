/*
 * XREFs of UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0008810
 * Callers:
 *     UsbDevice_PurgeFromHub @ 0x1C000984C (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C00098C0 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A450 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000270C (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v5; // edi
  KIRQL v6; // bp
  __int64 i; // rcx
  _QWORD **v8; // rdx
  _QWORD *v9; // rcx
  __int64 *v10; // r14
  __int64 v11; // rax
  void *DeviceExtension; // rcx
  _QWORD *v13; // rdi
  _QWORD *result; // rax
  __int64 j; // rbx
  __int64 v16; // r8
  _QWORD *v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-38h]
  _QWORD *v19; // [rsp+40h] [rbp-28h] BYREF
  _QWORD **v20; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 24);
  v20 = &v19;
  v19 = &v19;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 400));
  for ( i = *(_QWORD *)(a1 + 80); ; i = *v10 )
  {
    v9 = (_QWORD *)(i - 176);
    v10 = v9 + 22;
    if ( (_QWORD *)(a1 + 80) == v9 + 22 )
      break;
    v8 = v20;
    v9[31] = v20;
    v9[30] = &v19;
    ++v5;
    if ( *v8 != &v19 )
      __fastfail(3u);
    *v8 = v9 + 30;
    v20 = (_QWORD **)(v9 + 30);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v9[1],
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
      1485LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 400LL), v6);
  *(_DWORD *)(a1 + 352) = v5;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v11 = *(_QWORD *)(a1 + 16);
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    LODWORD(v18) = v5;
    WPP_RECORDER_SF_qd(
      (__int64)DeviceExtension,
      5u,
      5u,
      0x18u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      v11,
      v18);
  }
  v13 = v19 - 30;
  result = v19;
  for ( j = *v19 - 240LL; &v19 != result; j = *(_QWORD *)(j + 240) - 240LL )
  {
    v16 = *result;
    v17 = (_QWORD *)result[1];
    if ( *(_QWORD **)(*result + 8LL) != result || (_QWORD *)*v17 != result )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    result[1] = 0LL;
    *result = 0LL;
    StateMachineEngine_EventAdd(v13 + 34, a2);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v13[1],
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
      1511LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    result = (_QWORD *)(j + 240);
    v13 = (_QWORD *)j;
  }
  return result;
}
