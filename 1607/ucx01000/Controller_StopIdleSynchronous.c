/*
 * XREFs of Controller_StopIdleSynchronous @ 0x1C000FE20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_StopIdleSynchronous(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rsi
  int v6; // ebx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E0C8);
  LOBYTE(v4) = 1;
  v5 = *(_QWORD *)(v3 + 24);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, int, const char *))(WdfFunctions_01015
                                                                                                  + 3504))(
         WdfDriverGlobals,
         *(_QWORD *)(v5 + 16),
         v4,
         0LL,
         3141,
         "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
  if ( v6 >= 0 )
    *a2 = 1;
  else
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x4Bu,
      (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
      v5);
  return (unsigned int)v6;
}
