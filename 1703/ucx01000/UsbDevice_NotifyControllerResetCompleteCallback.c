/*
 * XREFs of UsbDevice_NotifyControllerResetCompleteCallback @ 0x1C0008820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_NotifyControllerResetCompleteCallback(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 i; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  result = (_QWORD *)(*(_DWORD *)(a1 + 4) >> 1);
  if ( (*(_DWORD *)(a1 + 4) & 2) == 0 )
  {
    for ( i = *(_QWORD *)(a1 + 80); ; i = v8[22] )
    {
      v8 = (_QWORD *)(i - 176);
      result = v8 + 12;
      if ( (_QWORD *)a1 == v8 + 12 )
        break;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v8[1],
        UsbDevice_NotifyControllerResetCompleteCallback,
        1303LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      v6 = *(_QWORD **)(a2 + 8);
      v7 = v8 + 26;
      if ( *v6 != a2 )
        __fastfail(3u);
      *v7 = a2;
      v8[27] = v6;
      *v6 = v7;
      *(_QWORD *)(a2 + 8) = v7;
      ++*(_DWORD *)(a2 + 16);
    }
  }
  return result;
}
