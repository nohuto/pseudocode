/*
 * XREFs of ?SetPrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800BDDC0
 * Callers:
 *     ?Invoke@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB870 (-Invoke@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_&___ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___ @ 0x1800BD634 (SystemSettings--DataModel--CSingletonHelper_SKeyboardNotification_-___ptr64_--_Notify__lambda_12.c)
 *     ?UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800BDE60 (-UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::SetPrimaryKeyboardProfile(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int updated; // edi
  __int64 v4; // rdx
  RTL_SRWLOCK *v6; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  struct EXTENDED_INPUTMETHODDATATYPE *v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  updated = CKeyboardLogicSingleton::UpdatePrimaryKeyboardProfile(this, a2);
  if ( updated < 0 )
  {
    v4 = 190LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&xmmword_1803B8F70 + 8,
              (char *)a2 + 888,
              0xFFFFFFFFFFFFFFFFuLL);
  if ( updated < 0 )
  {
    v4 = 191LL;
    goto LABEL_3;
  }
  v9 = xmmword_1803B8F70;
  v7[0] = L"SystemSettings_Keyboard_Installed_Profiles_Collection";
  v7[1] = &v8;
  v8 = 6;
  v10 = a2;
  SystemSettings::DataModel::CSingletonHelper_SKeyboardNotification_____ptr64_::_Notify__lambda_12b9ebee5a1ba5a05369eb5d3b917f47___(
    v6,
    (__int64)v7);
  return 0LL;
}
