/*
 * XREFs of ?_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z @ 0x18037EFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180021B74 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x180021E2C (-_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CSkyDriveNetworkStatesSSO::_s_MeteredNetworkSettingChange(CSkyDriveNetworkStatesSSO *this)
{
  CSkyDriveNetworkStatesSSO *v2; // rcx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
         L"SyncOnMeteredNetwork",
         &v3) >= 0 )
  {
    if ( CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting(this, v3) )
      CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(v2, 1);
  }
}
