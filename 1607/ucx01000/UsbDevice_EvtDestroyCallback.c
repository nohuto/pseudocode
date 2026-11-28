/*
 * XREFs of UsbDevice_EvtDestroyCallback @ 0x1C00078E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EvtDestroyCallback(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  KIRQL v4; // al
  _QWORD *v5; // rdx
  __int64 v6; // r9
  _QWORD *v7; // r8

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_1C001E0C8);
  v2 = (_QWORD *)result;
  if ( *(_QWORD *)(result + 16) )
  {
    v3 = *(_QWORD *)(result + 24);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 400));
    v5 = v2 + 8;
    if ( v2[8] || v2[9] )
    {
      v6 = *v5;
      v7 = (_QWORD *)v2[9];
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v7 != v5 )
        __fastfail(3u);
      *v7 = v6;
      *(_QWORD *)(v6 + 8) = v7;
      v2[9] = 0LL;
      *v5 = 0LL;
      --*(_DWORD *)(v3 + 408);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 400), v4);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015
                                                                                                 + 1648))(
             WdfDriverGlobals,
             v2[4],
             UcxUsbDeviceCreate,
             346LL,
             "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
  }
  return result;
}
