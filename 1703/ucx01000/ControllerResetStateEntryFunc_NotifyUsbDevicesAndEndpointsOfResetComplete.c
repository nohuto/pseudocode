/*
 * XREFs of ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0013A4C
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0013B90 (ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C00088D4 (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // bl
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // rbx
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 448);
  v11[2] = 0LL;
  v11[1] = v11;
  v11[0] = v11;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 448));
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 304) + 184LL),
    1,
    (void (__fastcall *)(__int64, __int64))UsbDevice_NotifyControllerResetCompleteCallback,
    (__int64)v11);
  KeReleaseSpinLock(v1, v3);
  v4 = v11[0] - 208LL;
  v5 = (_QWORD *)v11[0];
  v6 = *(_QWORD *)v11[0];
  while ( 1 )
  {
    v9 = v6 - 208;
    if ( v11 == v5 )
      break;
    v7 = *v5;
    v8 = (_QWORD *)v5[1];
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v8 != v5 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v5[1] = 0LL;
    *v5 = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v4 + 272), 0xEBE3004F);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *(__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 8),
      UsbDevice_NotifyControllerResetCompleteCallback,
      2714LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
    v4 = v9;
    v6 = *(_QWORD *)(v9 + 208);
    v5 = (_QWORD *)(v4 + 208);
  }
  return 3957588034LL;
}
