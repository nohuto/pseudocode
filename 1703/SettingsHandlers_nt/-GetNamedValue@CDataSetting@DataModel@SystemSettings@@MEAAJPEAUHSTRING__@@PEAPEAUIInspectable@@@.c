/*
 * XREFs of ?GetNamedValue@CDataSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::GetNamedValue(
        SystemSettings::DataModel::CDataSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x78F,
    (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
