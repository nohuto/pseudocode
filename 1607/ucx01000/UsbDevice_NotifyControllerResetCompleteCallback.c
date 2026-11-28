/*
 * XREFs of UsbDevice_NotifyControllerResetCompleteCallback @ 0x1C0008570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_NotifyControllerResetCompleteCallback(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // r14
  __int64 i; // rbx
  _QWORD *v6; // rbx
  _QWORD *v7; // rbx
  __int64 *v8; // rsi

  result = (_QWORD *)(*(_DWORD *)(a1 + 4) >> 1);
  if ( (*(_DWORD *)(a1 + 4) & 2) == 0 )
  {
    v4 = (_QWORD *)(a1 + 80);
    for ( i = *(_QWORD *)(a1 + 80); ; i = *v8 )
    {
      v7 = (_QWORD *)(i - 176);
      v8 = v7 + 22;
      if ( v4 == v7 + 22 )
        break;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v7[1],
        UsbDevice_NotifyControllerResetCompleteCallback,
        1273LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      result = *(_QWORD **)(a2 + 8);
      v6 = v7 + 26;
      if ( *result != a2 )
        __fastfail(3u);
      *v6 = a2;
      v6[1] = result;
      *result = v6;
      *(_QWORD *)(a2 + 8) = v6;
      ++*(_DWORD *)(a2 + 16);
    }
  }
  return result;
}
