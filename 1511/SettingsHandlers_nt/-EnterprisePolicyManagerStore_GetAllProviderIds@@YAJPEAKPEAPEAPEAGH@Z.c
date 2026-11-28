/*
 * XREFs of ?EnterprisePolicyManagerStore_GetAllProviderIds@@YAJPEAKPEAPEAPEAGH@Z @ 0x1802143FC
 * Callers:
 *     PolicyManager_IsPolicySetByMobileDeviceManager @ 0x180214120 (PolicyManager_IsPolicySetByMobileDeviceManager.c)
 * Callees:
 *     ?GetAllSubKeys@@YAJPEAUHKEY__@@PEAKPEAPEAPEAG@Z @ 0x180215484 (-GetAllSubKeys@@YAJPEAUHKEY__@@PEAKPEAPEAPEAG@Z.c)
 *     ?GetReadonlyProviderRootKey@@YAJPEAPEAUHKEY__@@H@Z @ 0x180215A04 (-GetReadonlyProviderRootKey@@YAJPEAPEAUHKEY__@@H@Z.c)
 */

__int64 __fastcall EnterprisePolicyManagerStore_GetAllProviderIds(unsigned int *a1, unsigned __int16 ***a2)
{
  unsigned int AllSubKeys; // ebx
  int ReadonlyProviderRootKey; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  AllSubKeys = -2147024809;
  if ( a1 && a2 )
  {
    hKey = 0LL;
    ReadonlyProviderRootKey = GetReadonlyProviderRootKey(&hKey, (int)a2);
    AllSubKeys = ReadonlyProviderRootKey;
    if ( ReadonlyProviderRootKey < 0 )
    {
      if ( ReadonlyProviderRootKey == -2147024894 )
      {
        *a2 = 0LL;
        *a1 = 0;
        return 0;
      }
    }
    else
    {
      AllSubKeys = GetAllSubKeys(hKey, a1, a2);
      RegCloseKey(hKey);
    }
  }
  return AllSubKeys;
}
