/*
 * XREFs of ?SetValue@CLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18008B5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLabeledStringSetting::SetValue(
        SystemSettings::DataModel::CLabeledStringSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA2E,
    (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)0x800710DDLL);
  return 2147946717LL;
}
