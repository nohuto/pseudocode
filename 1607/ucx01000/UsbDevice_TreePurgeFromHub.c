/*
 * XREFs of UsbDevice_TreePurgeFromHub @ 0x1C0009880
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A3A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0008628 (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012300 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_TreePurgeFromHub(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  KIRQL v5; // bl
  __int64 v6; // rdi
  _QWORD *result; // rax
  __int64 v8; // r8
  _QWORD *v9; // rcx
  __int64 v10; // rbx
  _QWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 24);
  v12 = 0LL;
  v11[1] = v11;
  v11[0] = v11;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 400));
  UsbDevice_WalkTree(a1, 1, (void (__fastcall *)(__int64, __int64))UsbDevice_TreePurgeCallback, (__int64)v11);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v5);
  *(_QWORD *)(v2 + 1064) = a2;
  *(_DWORD *)(v2 + 1072) = v12;
  v6 = v11[0] - 224LL;
  result = (_QWORD *)v11[0];
  while ( 1 )
  {
    v10 = *result - 224LL;
    if ( v11 == result )
      break;
    v8 = *result;
    v9 = (_QWORD *)result[1];
    if ( *(_QWORD **)(*result + 8LL) != result || (_QWORD *)*v9 != result )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    result[1] = 0LL;
    *result = 0LL;
    StateMachineEngine_EventAdd(v6 + 272, 3957522864LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v6 + 8),
      UsbDevice_TreePurgeCallback,
      2843LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    result = (_QWORD *)(v10 + 224);
    v6 = v10;
  }
  return result;
}
