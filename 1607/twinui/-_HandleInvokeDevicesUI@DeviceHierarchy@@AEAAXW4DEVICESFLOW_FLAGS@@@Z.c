/*
 * XREFs of ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1805BC3F0
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805BBD80 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804D3F1C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1805BCDC8 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1805BCE60 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

int __fastcall DeviceHierarchy::_HandleInvokeDevicesUI(__int64 a1)
{
  UINT v1; // edi
  int result; // eax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 435) )
  {
    if ( *(_BYTE *)(a1 + 433) )
    {
      v1 = 1027;
    }
    else
    {
      DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
      FireContentTransition(*(struct DirectUI::Element **)(a1 + 456), *(struct DirectUI::Element **)(a1 + 448), 0LL);
      *(_BYTE *)(a1 + 435) = 1;
    }
  }
  result = WinSqmIsOptedIn(a1);
  if ( result )
    result = DeviceHierarchy::_WriteUserActionSqm(a1, 4LL);
  if ( v1 )
  {
    DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
    return PostMessageW(*(HWND *)(a1 + 440), v1, 0LL, 4LL);
  }
  return result;
}
