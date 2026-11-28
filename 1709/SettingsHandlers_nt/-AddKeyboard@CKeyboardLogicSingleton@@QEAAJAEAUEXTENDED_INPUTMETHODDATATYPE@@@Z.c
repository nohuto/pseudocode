/*
 * XREFs of ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180022434
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_&___ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___ @ 0x1800BD634 (SystemSettings--DataModel--CSingletonHelper_SKeyboardNotification_-___ptr64_--_Notify__lambda_12.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x1800BD980 (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FF934 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::AddKeyboard(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  const wchar_t *v9; // [rsp+28h] [rbp-40h] BYREF
  int *v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]
  struct EXTENDED_INPUTMETHODDATATYPE *v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v3 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        227LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v3);
    v4 = CSelectedInputMethodsData::AddInput(xmmword_1803B8F60, (const unsigned __int16 *)a2 + 444);
    v5 = retaddr;
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        228LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v4);
    *((_BYTE *)a2 + 1409) = 1;
    v11 = 3;
    v13 = a2;
    v12 = xmmword_1803B8F70;
    v9 = L"SystemSettings_Keyboard_Installed_Profiles_Collection";
    v10 = &v11;
    SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_____ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___(
      v5,
      &v9);
    v9 = L"SystemSettings_Keyboard_Other";
    v10 = &v11;
    SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_____ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___(
      v6,
      &v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF5,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v7);
  }
  return result;
}
