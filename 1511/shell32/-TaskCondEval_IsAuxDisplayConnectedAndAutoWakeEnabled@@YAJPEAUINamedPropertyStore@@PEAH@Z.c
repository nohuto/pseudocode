/*
 * XREFs of ?TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180313F60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z @ 0x18030E498 (-IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled(struct INamedPropertyStore *a1, int *a2)
{
  bool v3; // al
  int v4; // ebx

  v3 = IsDeviceInterfaceInstalled(&GUID_DEVINTERFACE_SIDESHOW);
  v4 = 0;
  *a2 = v3;
  if ( v3 )
  {
    LOBYTE(v4) = (unsigned int)SHGetRestriction(
                                 L"Software\\Policies\\Microsoft\\Windows\\SideShow",
                                 0LL,
                                 L"AutoWakeDisabled") == 0;
    *a2 = v4;
  }
  return 0LL;
}
