/*
 * XREFs of UsbDevice_TreePurgeFromHub @ 0x1C0009BCC
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A720 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C00088D4 (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_TreePurgeFromHub(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  KIRQL v5; // bl
  __int64 v6; // rdi
  _QWORD *result; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // rbx
  _QWORD v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 24);
  v13 = 0LL;
  v12[1] = v12;
  v12[0] = v12;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 448));
  UsbDevice_WalkTree(a1, 1, (void (__fastcall *)(__int64, __int64))UsbDevice_TreePurgeCallback, (__int64)v12);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 448), v5);
  *(_QWORD *)(v2 + 1112) = a2;
  *(_DWORD *)(v2 + 1120) = v13;
  v6 = v12[0] - 224LL;
  result = (_QWORD *)v12[0];
  v8 = *(_QWORD *)v12[0];
  while ( 1 )
  {
    v11 = v8 - 224;
    if ( v12 == result )
      break;
    v9 = *result;
    v10 = (_QWORD *)result[1];
    if ( *(_QWORD **)(*result + 8LL) != result || (_QWORD *)*v10 != result )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    result[1] = 0LL;
    *result = 0LL;
    StateMachineEngine_EventAdd(v6 + 272, 3957522864LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v6 + 8),
      UsbDevice_TreePurgeCallback,
      2873LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v6 = v11;
    v8 = *(_QWORD *)(v11 + 224);
    result = (_QWORD *)(v6 + 224);
  }
  return result;
}
