/*
 * XREFs of ?get_Description@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801ECAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CForgotPinSetting::get_Description(
        SystemSettings::DataModel::CForgotPinSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int String; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 264) )
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)L"SystemSettings_Users_ForgotPin",
               (unsigned __int16 *)a2,
               a3);
    v4 = String;
    if ( String < 0 )
    {
      v5 = 3027LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)String);
      return v4;
    }
  }
  else
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)L"SystemSettings_Users_ForgotWorkPin",
               (unsigned __int16 *)a2,
               a3);
    v4 = String;
    if ( String < 0 )
    {
      v5 = 3031LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
