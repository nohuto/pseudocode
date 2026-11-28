/*
 * XREFs of ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset @ 0x1C0013BC0
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_PrepareUsbDevicesAndEndpointsForReset @ 0x1C0013D40 (ControllerResetStateEntryFunc_RhPdoInDx_PrepareUsbDevicesAndEndpointsForReset.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C00088D4 (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // bl
  int v4; // ecx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  _QWORD *v9; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]

  v1 = (KSPIN_LOCK *)(a1 + 448);
  v12 = 0LL;
  v11[1] = v11;
  v11[0] = v11;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 448));
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 304) + 184LL),
    1,
    (void (__fastcall *)(__int64, __int64))UsbDevice_PrepareForControllerResetCallback,
    (__int64)v11);
  KeReleaseSpinLock(v1, v3);
  v4 = v12;
  v5 = (_QWORD *)(v11[0] - 208LL);
  *(_DWORD *)(a1 + 972) = v12;
  v6 = v5 + 26;
  v7 = v5[26] - 208LL;
  if ( v11 != v5 + 26 )
  {
    do
    {
      v8 = *v6;
      v9 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v9 != v6 )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      v6[1] = 0LL;
      *v6 = 0LL;
      StateMachineEngine_EventAdd(v5 + 34, 0xEBE300E1);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *(__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v5[1],
        UsbDevice_PrepareForControllerResetCallback,
        2639LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
      v5 = (_QWORD *)v7;
      v7 = *(_QWORD *)(v7 + 208) - 208LL;
      v6 = v5 + 26;
    }
    while ( v11 != v5 + 26 );
    v4 = v12;
  }
  if ( !v4 )
    StateMachineEngine_EventAdd((_QWORD *)(a1 + 464), 0xEBE40081);
  return 0LL;
}
