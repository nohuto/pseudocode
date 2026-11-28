/*
 * XREFs of ?GetActionDescription@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800D55B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::GetActionDescription(
        SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  int ResourceStringValue; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (const WCHAR *)L"SystemSettings_Display_LegacyCustomScaling_Disable_ActionDescription",
                          a2,
                          a3);
  v4 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v4;
}
