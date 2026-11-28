/*
 * XREFs of ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18009CF68
 * Callers:
 *     ?QueryAllApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12A4 (-QueryAllApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801C07BC (-GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x180220770 (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 *     ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802636B0 (-GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
