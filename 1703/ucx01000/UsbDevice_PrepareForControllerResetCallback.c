/*
 * XREFs of UsbDevice_PrepareForControllerResetCallback @ 0x1C0008730
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0002954 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_PrepareForControllerResetCallback(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  result = (_QWORD *)(*(_DWORD *)(a1 + 4) >> 1);
  if ( (*(_DWORD *)(a1 + 4) & 2) == 0 )
  {
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0x15u,
      (__int64)&WPP_e3b3aedf7bb031f204d049d01b55d88d_Traceguids,
      *(_QWORD *)(a1 + 16),
      a1);
    v5 = *(_QWORD *)(a1 + 80);
    *(_BYTE *)(a1 + 390) = 1;
    while ( 1 )
    {
      v8 = (_QWORD *)(v5 - 176);
      result = v8 + 12;
      if ( (_QWORD *)a1 == v8 + 12 )
        break;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v8[1],
        UsbDevice_PrepareForControllerResetCallback,
        1239LL,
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
      v5 = v8[22];
    }
  }
  return result;
}
