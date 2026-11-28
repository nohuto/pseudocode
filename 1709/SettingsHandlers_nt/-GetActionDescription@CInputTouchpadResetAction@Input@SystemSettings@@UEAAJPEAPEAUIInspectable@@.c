/*
 * XREFs of ?GetActionDescription@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018AE10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::GetActionDescription(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  int ResourceStringValue; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_ResetAction_ActionDescription",
                          a2,
                          a3);
  v4 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2FB,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v4;
}
