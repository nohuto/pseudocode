/*
 * XREFs of ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0012D48
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0012E80 (ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0008628 (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012300 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // bl
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 400);
  v10[2] = 0LL;
  v10[1] = v10;
  v10[0] = v10;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 400));
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 256) + 184LL),
    1,
    (void (__fastcall *)(__int64, __int64))UsbDevice_NotifyControllerResetCompleteCallback,
    (__int64)v10);
  KeReleaseSpinLock(v1, v3);
  v4 = v10[0] - 208LL;
  v5 = (_QWORD *)v10[0];
  while ( 1 )
  {
    v8 = *v5 - 208LL;
    if ( v10 == v5 )
      break;
    v6 = *v5;
    v7 = (_QWORD *)v5[1];
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v7 != v5 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    v5[1] = 0LL;
    *v5 = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v4 + 272), 0xEBE3004F);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *(__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 8),
      UsbDevice_NotifyControllerResetCompleteCallback,
      2513LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
    v5 = (_QWORD *)(v8 + 208);
    v4 = v8;
  }
  return 3957588034LL;
}
