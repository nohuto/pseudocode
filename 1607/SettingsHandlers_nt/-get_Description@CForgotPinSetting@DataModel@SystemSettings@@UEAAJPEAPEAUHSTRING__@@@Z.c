/*
 * XREFs of ?get_Description@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180219F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CForgotPinSetting::get_Description(
        SystemSettings::DataModel::CForgotPinSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  _WORD *v3; // rax
  int String; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)qword_1804515E0 != 1 && (v3 = (_WORD *)*((_QWORD *)this + 29)) != 0LL && *v3 )
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)L"SystemSettings_Users_ForgotWorkPin",
               (unsigned __int16 *)a2,
               a3);
    v5 = String;
    if ( String < 0 )
    {
      v6 = 3052LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)String);
      return v5;
    }
  }
  else
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)L"SystemSettings_Users_ForgotPin",
               (unsigned __int16 *)a2,
               a3);
    v5 = String;
    if ( String < 0 )
    {
      v6 = 3048LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
