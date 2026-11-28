/*
 * XREFs of ?GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241DFC
 * Callers:
 *     ?GetRotateModifierKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1802429DC (-GetRotateModifierKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@S.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243A5C (-SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSet.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243E94 (-SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syst.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244060 (-SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Sys.c)
 * Callees:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x180126EFC (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$find_if@PEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@V_lambda_2048285b807a991b40e21dccd5f268f8_@@@std@@YAPEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@PEBU123@0V_lambda_2048285b807a991b40e21dccd5f268f8_@@@Z @ 0x180240648 (--$find_if@PEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@V_lambda_20.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241CB8 (-GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerS.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromModifierKeyList(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // r9
  BOOL v5; // edi
  __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-38h] BYREF
  BOOL v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromBaseKeyList(
    a1,
    &v8,
    a3);
  v5 = DWORD1(v8) != -1;
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = -1;
  *(_QWORD *)(a2 + 16) = off_180448F70;
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(v4 + 8) - *(_QWORD *)v4) >> 2) > 1 )
  {
    std::vector<int>::vector<int>((__int64)v9, (_DWORD **)v4);
    v10 = v5;
    v11 = a2;
    std::find_if<SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType const *,_lambda_2048285b807a991b40e21dccd5f268f8_>(
      v6,
      (_UNKNOWN **)&off_180445B90,
      (__int64)v9);
  }
  return a2;
}
