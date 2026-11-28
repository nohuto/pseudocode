/*
 * XREFs of ?GetValueForUser@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@0PEAPEAUIInspectable@@@Z @ 0x18005B390
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::GetValueForUser(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING a2,
        HSTRING a3,
        struct IInspectable **a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x327,
    (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
