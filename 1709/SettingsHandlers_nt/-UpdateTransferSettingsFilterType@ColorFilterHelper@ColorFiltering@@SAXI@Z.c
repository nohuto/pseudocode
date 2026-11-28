/*
 * XREFs of ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x180038508
 * Callers:
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18001DBA0 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x180038174 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 * Callees:
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1800375E4 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 */

void __fastcall ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(int a1)
{
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  Data = a1;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    if ( RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
           0,
           0LL,
           1u,
           3u,
           0LL,
           &hKey,
           0LL) )
    {
      return;
    }
    RegSetValueExW(hKey, L"FilterType", 0, 4u, (const BYTE *)&Data, 4u);
  }
  else
  {
    if ( RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\",
           0,
           0xF003Fu,
           &hKey) )
    {
      return;
    }
    RegDeleteTreeW(hKey, L"colorfiltering");
  }
  RegCloseKey(hKey);
}
