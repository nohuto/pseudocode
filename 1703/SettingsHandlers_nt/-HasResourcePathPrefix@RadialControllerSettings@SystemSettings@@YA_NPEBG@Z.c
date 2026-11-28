/*
 * XREFs of ?HasResourcePathPrefix@RadialControllerSettings@SystemSettings@@YA_NPEBG@Z @ 0x1801C1188
 * Callers:
 *     ?GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801C07BC (-GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x180220770 (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

bool __fastcall SystemSettings::RadialControllerSettings::HasResourcePathPrefix(
        PCNZWCH lpString1,
        const unsigned __int16 *a2)
{
  WCHAR String2[4]; // [rsp+30h] [rbp-18h] BYREF

  wcscpy((wchar_t *)String2, L"@{");
  return CompareStringW(0x7Fu, 1u, lpString1, 2, String2, 2) == 2;
}
