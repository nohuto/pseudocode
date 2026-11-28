/*
 * XREFs of ?SetCustomActionVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180243C28
 * Callers:
 *     ?SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243A5C (-SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSet.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243B44 (-SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syste.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243E94 (-SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syst.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243F7C (-SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244060 (-SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Sys.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244148 (-SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings.c)
 * Callees:
 *     ??$for_each@PEBHV_lambda_450c0f5d2a48b128a8362226d88fdf4c_@@@std@@YA?AV_lambda_450c0f5d2a48b128a8362226d88fdf4c_@@PEBH0V1@@Z @ 0x180240700 (--$for_each@PEBHV_lambda_450c0f5d2a48b128a8362226d88fdf4c_@@@std@@YA-AV_lambda_450c0f5d2a48b128a.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180244900 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetCustomActionVector(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  try
  {
    *(_QWORD *)(a4 + 8) = *(_QWORD *)a4;
    if ( *(_DWORD *)(a3 + 12) != -1 )
      std::for_each<int const *,_lambda_450c0f5d2a48b128a8362226d88fdf4c_>(
        &v8,
        *(int **)a3,
        *(_QWORD *)a3 + 4LL * *(int *)(a3 + 8),
        a4);
    if ( *(_DWORD *)(a2 + 4) != -1 )
      std::vector<int>::push_back(a4, a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E2,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           (const char *)a4);
  }
  return 0LL;
}
