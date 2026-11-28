/*
 * XREFs of ?get_Id@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DA500
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801BD53C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::get_Id(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this,
        HSTRING *a2)
{
  wchar_t *v2; // rax
  HRESULT v5; // ebx
  HSTRING string2; // [rsp+30h] [rbp+8h] BYREF
  HSTRING string1; // [rsp+40h] [rbp+18h] BYREF

  string1 = 0LL;
  v2 = L"LanguageAvailableDialectsCollection_";
  if ( (*((_BYTE *)this + 320) & 2) == 0 )
    v2 = L"LanguageAvailableProfilesCollection_";
  string2 = (HSTRING)v2;
  v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
         &string1,
         &string2);
  if ( v5 >= 0 )
  {
    string2 = 0LL;
    v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           &string2,
           (char *)this + 224);
    if ( v5 >= 0 )
      v5 = WindowsConcatString(string1, string2, a2);
    WindowsDeleteString(string2);
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  WindowsDeleteString(string1);
  return (unsigned int)v5;
}
