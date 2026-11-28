/*
 * XREFs of UsbDevice_TreePurgeCallback @ 0x1C0009D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_TreePurgeCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rbx
  _QWORD *result; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax

  v2 = *(_QWORD *)(a1 + 80);
  *(_WORD *)(a1 + 391) = 0;
  v4 = (_QWORD *)(v2 - 176);
  for ( result = v4 + 12; (_QWORD *)a1 != v4 + 12; result = v4 + 12 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v4[1],
      UsbDevice_TreePurgeCallback,
      2938LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v7 = *(_QWORD **)(a2 + 8);
    v8 = v4 + 28;
    if ( *v7 != a2 )
      __fastfail(3u);
    *v8 = a2;
    v4[29] = v7;
    *v7 = v8;
    *(_QWORD *)(a2 + 8) = v8;
    ++*(_DWORD *)(a2 + 16);
    v4 = (_QWORD *)(v4[22] - 176LL);
  }
  return result;
}
