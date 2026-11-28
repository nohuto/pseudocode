/*
 * XREFs of Usbd_BusQueryBusTimeEx @ 0x1C0013E10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Usbd_BusQueryBusTimeEx(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v4; // r9

  v2 = 0;
  if ( !a2 )
  {
    v2 = -1073741811;
    v4 = 17;
LABEL_6:
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      3u,
      9u,
      v4,
      (__int64)&WPP_25f7cfe5fa1b4c13c27573a7673dd13c_Traceguids);
    return v2;
  }
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C001E0B8)
                 + 236) <= 1u )
  {
    v2 = -1073741637;
    v4 = 18;
    goto LABEL_6;
  }
  *a2 = 0;
  return v2;
}
