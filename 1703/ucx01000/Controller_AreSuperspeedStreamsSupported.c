/*
 * XREFs of Controller_AreSuperspeedStreamsSupported @ 0x1C000F950
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002828 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Controller_AreSuperspeedStreamsSupported(__int64 a1)
{
  char v2; // bl
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64, __int16 *, char *); // rax
  int v5; // eax
  int v7; // [rsp+30h] [rbp-28h]
  __int16 v8; // [rsp+68h] [rbp+10h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x34u,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
      a1);
  v8 = 0;
  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00200C8)
                 + 24);
  v4 = *(__int64 (__fastcall **)(_QWORD, GUID *, __int64, __int16 *, char *))(v3 + 56);
  if ( v4 )
  {
    v5 = v4(*(_QWORD *)(v3 + 40), &GUID_USB_CAPABILITY_STATIC_STREAMS, 2LL, &v8, &v9);
    if ( v5 >= 0 )
    {
      return v8 != 0;
    }
    else
    {
      v7 = v5;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x36u,
        (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
        v3,
        v7);
    }
  }
  else
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x35u,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids);
  }
  return v2;
}
