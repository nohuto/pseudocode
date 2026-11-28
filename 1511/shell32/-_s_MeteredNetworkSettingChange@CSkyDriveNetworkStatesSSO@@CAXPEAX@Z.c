/*
 * XREFs of ?_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z @ 0x1803EB650
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x180127164 (-_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z.c)
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180127320 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CSkyDriveNetworkStatesSSO::_s_MeteredNetworkSettingChange(CSkyDriveNetworkStatesSSO *this)
{
  CSkyDriveNetworkStatesSSO *v2; // rcx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
         L"SyncOnMeteredNetwork",
         &v3) >= 0 )
  {
    if ( CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting(this, v3) )
      CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(v2, 1);
  }
}
