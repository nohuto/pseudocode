/*
 * XREFs of ?get_Id@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180022000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801BD53C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::get_Id(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        HSTRING *a2)
{
  const wchar_t *v2; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string2; // [rsp+40h] [rbp+8h] BYREF
  HSTRING string1; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *v13; // [rsp+58h] [rbp+20h] BYREF

  string1 = 0LL;
  v2 = L"LanguageAvailableDialectsCollection_";
  if ( (*((_BYTE *)this + 320) & 2) == 0 )
    v2 = L"LanguageAvailableProfilesCollection_";
  v13 = v2;
  v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
         &string1,
         &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    string2 = 0LL;
    v7 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           &string2,
           (char *)this + 224);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = WindowsConcatString(string1, string2, a2);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v8 = 690LL;
    }
    else
    {
      v8 = 689LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
    WindowsDeleteString(string2);
    string2 = 0LL;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2AF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v5);
LABEL_12:
  WindowsDeleteString(string1);
  return v6;
}
