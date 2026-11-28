/*
 * XREFs of ?push_back@?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAX$$QEAW4AppType@DataModel@SystemSettings@@@Z @ 0x1800A2E90
 * Callers:
 *     ?QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z @ 0x1800A158C (-QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z.c)
 *     ?GetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4ThrottlePolicy@23@@Z @ 0x1800A5F24 (-GetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802185A8 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802186EC (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 *     std::for_each_int_const_____ptr64__lambda_88b0b1932d8b6c6359d273f1e28a34e7___ @ 0x18021F1B0 (std--for_each_int_const_____ptr64__lambda_88b0b1932d8b6c6359d273f1e28a34e7___.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18021FE10 (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 * Callees:
 *     ?_Reserve@?$vector@W4ThrottlePolicy@DataModel@SystemSettings@@V?$allocator@W4ThrottlePolicy@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800FCDC0 (-_Reserve@-$vector@W4ThrottlePolicy@DataModel@SystemSettings@@V-$allocator@W4ThrottlePolicy@Data.c)
 */

unsigned __int64 __fastcall std::vector<enum SystemSettings::DataModel::AppType>::push_back(
        unsigned __int64 *a1,
        unsigned int *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<enum SystemSettings::DataModel::ThrottlePolicy>::_Reserve();
    v7 = (_DWORD *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = result;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 2;
    if ( result == a1[2] )
      result = std::vector<enum SystemSettings::DataModel::ThrottlePolicy>::_Reserve();
    v6 = (_DWORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_DWORD *)(*a1 + 4 * v5);
    }
  }
  a1[1] += 4LL;
  return result;
}
