/*
 * XREFs of ?GetRotateBaseKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x180242840
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242110 (-GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241CB8 (-GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerS.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateBaseKey_Value(
        __int64 a1,
        _QWORD *a2)
{
  struct IInspectable **v2; // r8
  struct IInspectable **v3; // r9
  int ResourceStringValue; // eax
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromBaseKeyList(
    a1,
    &v7,
    a2);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(*((const WCHAR **)&v7 + 1), v3, v2);
  v5 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v5;
}
