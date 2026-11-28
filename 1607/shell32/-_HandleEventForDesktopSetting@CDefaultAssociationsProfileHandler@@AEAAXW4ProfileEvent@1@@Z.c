/*
 * XREFs of ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18002FB10
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18002FBF0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180404780 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x18002FB88 (-_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEAUHKEY__@@PEBG1.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18040412C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEBG@Z @ 0x180405BAC (-_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEBG@Z.c)
 */

void __fastcall CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(__int64 a1, __int64 a2)
{
  int v2; // edi
  int DesktopSettingRegkey; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  int v8; // esi
  __int64 v9; // rcx

  v2 = a2;
  if ( !*(_DWORD *)(a1 + 16) || !*(_DWORD *)(a1 + 20) )
  {
    *(_DWORD *)(a1 + 16) = 1;
    DesktopSettingRegkey = CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                             a1,
                             a2,
                             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"StoreAppsOnTaskbar");
    v7 = *(_DWORD *)(a1 + 16) == 0;
    v8 = DesktopSettingRegkey;
    *(_DWORD *)(a1 + 20) = DesktopSettingRegkey;
    if ( v7 || !DesktopSettingRegkey )
    {
      if ( v2 == 1 )
      {
        *(_DWORD *)(a1 + 16) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(
                                 v6,
                                 L"GoToDesktopOnSignIn");
        *(_DWORD *)(a1 + 20) = CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(
                                 v9,
                                 L"ShowWindowsStoreAppsOnTaskbar");
      }
      else if ( !v2 && *(_DWORD *)(a1 + 16) == 1 && !DesktopSettingRegkey )
      {
        *(_DWORD *)(a1 + 20) = 1;
      }
      if ( !*(_DWORD *)(a1 + 16) || !*(_DWORD *)(a1 + 20) )
      {
        if ( (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(1LL) )
        {
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 2;
          if ( !*(_DWORD *)(a1 + 20) )
            *(_DWORD *)(a1 + 20) = 2;
        }
        else
        {
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 1;
          if ( !*(_DWORD *)(a1 + 20) )
            *(_DWORD *)(a1 + 20) = 1;
        }
      }
      if ( v8 != *(_DWORD *)(a1 + 20) )
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"StoreAppsOnTaskbar",
          *(_DWORD *)(a1 + 20) == 1);
      if ( !(unsigned int)CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
                            v6,
                            v5,
                            L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
                            L"TabsStickyMode") )
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
          L"TabsStickyMode",
          1u);
    }
  }
}
