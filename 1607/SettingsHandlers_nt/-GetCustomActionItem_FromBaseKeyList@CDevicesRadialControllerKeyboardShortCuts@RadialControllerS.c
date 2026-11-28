/*
 * XREFs of ?GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241CB8
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241DFC (-GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControl.c)
 *     ?GetRotateBaseKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x180242840 (-GetRotateBaseKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syste.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243B44 (-SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syste.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243F7C (-SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244148 (-SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromBaseKeyList(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  int v4; // r8d
  wchar_t **v5; // rcx

  *a2 = unk_18044B2C0;
  v3 = (__int64)(a3[1] - *a3) >> 2;
  if ( v3 )
  {
    v4 = *(_DWORD *)(*a3 + 4 * v3 - 4);
    v5 = (wchar_t **)&unk_1803280B0;
    while ( v4 != *(_DWORD *)v5 )
    {
      v5 += 2;
      if ( v5 == off_1803284B0 )
        return a2;
    }
    *a2 = *(_OWORD *)v5;
  }
  return a2;
}
