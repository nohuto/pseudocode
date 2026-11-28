/*
 * XREFs of Etw_UcxDeviceTreeRundownWalkCallback @ 0x1C0017C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Etw_UcxDeviceTreeRundownWalkCallback(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbp
  _QWORD *v6; // rsi
  __int64 i; // rbx
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // rbx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 16),
    Etw_UcxDeviceTreeRundownWalkCallback,
    627LL,
    "drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
  *(_QWORD *)(*(_QWORD *)a2 + 8LL * (unsigned int)(*(_DWORD *)(a2 + 12))++) = a1;
  result = *(_DWORD *)(a1 + 4) >> 1;
  if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(a1 + 16),
               off_1C001E018);
    v5 = *(_QWORD *)(result + 8);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 16);
  }
  v6 = (_QWORD *)(a1 + 80);
  for ( i = *(_QWORD *)(a1 + 80); ; i = v12[22] )
  {
    v12 = (_QWORD *)(i - 176);
    if ( v6 == v12 + 22 )
      break;
    v8 = *(unsigned int *)(a2 + 28);
    v9 = *(_QWORD *)(a2 + 16);
    v10 = 3 * v8;
    *(_DWORD *)(a2 + 28) = v8 + 1;
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
               WdfDriverGlobals,
               v12[1],
               Etw_UcxDeviceTreeRundownWalkCallback,
               666LL,
               "drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
    *(_QWORD *)(v9 + 8 * v10) = v5;
    *(_QWORD *)(v9 + 8 * v10 + 8) = v12;
    v11 = v12[10];
    if ( v11 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        *(_QWORD *)(v11 + 8),
        Etw_UcxDeviceTreeRundownWalkCallback,
        679LL,
        "drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
      result = v12[10];
      *(_QWORD *)(v9 + 8 * v10 + 16) = result;
    }
  }
  return result;
}
