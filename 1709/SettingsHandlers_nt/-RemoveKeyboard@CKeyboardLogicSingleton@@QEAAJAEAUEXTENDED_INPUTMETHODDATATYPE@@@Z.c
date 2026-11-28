/*
 * XREFs of ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180022B18
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800229AC (-IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_&___ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___ @ 0x1800BD634 (SystemSettings--DataModel--CSingletonHelper_SKeyboardNotification_-___ptr64_--_Notify__lambda_12.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x1800BD980 (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FFC24 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::RemoveKeyboard(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // eax
  CKeyboardLogicSingleton *v4; // rcx
  const char *v5; // r9
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+28h] [rbp-40h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]
  struct EXTENDED_INPUTMETHODDATATYPE *v12; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v3 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(this);
    v4 = retaddr;
    if ( v3 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        250LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v3);
    if ( CKeyboardLogicSingleton::IsRemovableKeyboard(v4, a2) )
    {
      v6 = CSelectedInputMethodsData::RemoveInput(xmmword_1803B8F60, (const unsigned __int16 *)a2 + 444);
      v7 = retaddr;
      if ( v6 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          255LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)v6);
      *((_BYTE *)a2 + 1409) = 0;
      v10 = 4;
      v12 = a2;
      v11 = xmmword_1803B8F70;
      v9[0] = L"SystemSettings_Keyboard_Installed_Profiles_Collection";
      v9[1] = &v10;
      SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_____ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___(
        v7,
        v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10C,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v5);
  }
  return result;
}
