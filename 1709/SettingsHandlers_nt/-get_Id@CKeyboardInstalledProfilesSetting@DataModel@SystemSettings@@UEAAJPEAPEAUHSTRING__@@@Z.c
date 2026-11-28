/*
 * XREFs of ?get_Id@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BBE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::get_Id(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        HSTRING *a2)
{
  const WCHAR *v3; // rcx
  __int64 v4; // rdx
  HRESULT String; // eax
  unsigned __int32 v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (const WCHAR *)((char *)this + 1152);
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  String = WindowsCreateString(v3, v4, a2);
  v6 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x9D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)String);
  return v6;
}
