/*
 * XREFs of UsbDevice_DisconnectCallback @ 0x1C0008360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_DisconnectCallback(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rsi
  __int64 i; // rbx
  __int64 v5; // rax
  __int64 *v6; // rbx
  _QWORD *v7; // rbx
  __int64 *v8; // rdi

  v2 = (_QWORD *)(a1 + 80);
  *(_BYTE *)(a1 + 388) = 1;
  for ( i = *(_QWORD *)(a1 + 80); ; i = *v8 )
  {
    v7 = (_QWORD *)(i - 176);
    v8 = v7 + 22;
    if ( v2 == v7 + 22 )
      break;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v7[1],
      UsbDevice_DisconnectCallback,
      1128LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v5 = *a2;
    v6 = v7 + 24;
    *v6 = *a2;
    v6[1] = (__int64)a2;
    if ( *(__int64 **)(v5 + 8) != a2 )
      __fastfail(3u);
    *(_QWORD *)(v5 + 8) = v6;
    *a2 = (__int64)v6;
  }
}
