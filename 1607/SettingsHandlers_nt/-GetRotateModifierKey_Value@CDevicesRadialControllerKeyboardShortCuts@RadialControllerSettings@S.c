/*
 * XREFs of ?GetRotateModifierKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1802429DC
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242110 (-GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241DFC (-GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControl.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateModifierKey_Value(
        __int64 a1,
        _QWORD *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v4; // r8
  int ResourceStringValue; // eax
  unsigned int v6; // ebx
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  SystemSettings::DataModel *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromModifierKeyList(
    a1,
    (__int64)v8,
    a2);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v9, a3, v4);
  v6 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v6;
}
