/*
 * XREFs of RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback @ 0x1C0006A90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dddd @ 0x1C0001428 (WPP_RECORDER_SF_dddd.c)
 */

__int64 __fastcall RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v5; // rbx
  _WORD *v6; // rcx
  int v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 184);
  if ( RtlCompareMemory(*(const void **)(v2 + 8), &USB_BUS_INTERFACE_USBDI_GUID, 0x10uLL) == 16 )
  {
    v5 = *(unsigned __int16 **)(v2 + 24);
    v11 = *(unsigned __int16 *)(v2 + 18);
    v10 = v5[1];
    v9 = *(unsigned __int16 *)(v2 + 16);
    v8 = *v5;
    WPP_RECORDER_SF_dddd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      3u,
      9u,
      0x52u,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      v8,
      v9,
      v10,
      v11);
    *v5 = *(_WORD *)(v2 + 16);
    v5[1] = *(_WORD *)(v2 + 18);
  }
  else if ( RtlCompareMemory(*(const void **)(v2 + 8), &GUID_HUB_PARENT_INTERFACE, 0x10uLL) == 16 )
  {
    v6 = *(_WORD **)(v2 + 24);
    *v6 = *(_WORD *)(v2 + 16);
    v6[1] = *(_WORD *)(v2 + 18);
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}
