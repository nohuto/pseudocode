/*
 * XREFs of ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180378B58
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18037A5EC (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801AB3E8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x18037A734 (-GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x18037C784 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetAllowedOverrideFolderParsingName(HKEY__ *overrideParsingName, wchar_t **parsingNameKey)
{
  HRESULT RestrictionAccessHKEY; // edi
  wchar_t *m_ptr; // rax
  wchar_t *ptr; // [rsp+40h] [rbp-10h] BYREF
  char v7; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+8h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > overrideKey; // [rsp+60h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > parsingNameFromRegistry; // [rsp+68h] [rbp+18h] BYREF

  overrideKey.m_ptr = overrideParsingName;
  *parsingNameKey = 0LL;
  if ( !IsExplorerSharedPCMode() )
    return 2147942450LL;
  overrideKey.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &overrideKey,
    0LL);
  RestrictionAccessHKEY = GetRestrictionAccessHKEY(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker",
                            L"OverrideDefaultLocation",
                            &overrideKey.m_ptr);
  if ( RestrictionAccessHKEY >= 0 )
  {
    parsingNameFromRegistry.m_ptr = 0LL;
    ptr = 0LL;
    v7 = 1;
    RestrictionAccessHKEY = SHRegAllocData(overrideKey.m_ptr, 0LL, L"OverrideDefaultLocation", 2u, (void **)&ptr);
    if ( v7 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &parsingNameFromRegistry,
        ptr);
    if ( RestrictionAccessHKEY >= 0 )
    {
      m_ptr = parsingNameFromRegistry.m_ptr;
      parsingNameFromRegistry.m_ptr = 0LL;
      *parsingNameKey = m_ptr;
      RestrictionAccessHKEY = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Cu,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        RestrictionAccessHKEY);
    }
    if ( parsingNameFromRegistry.m_ptr )
      CoTaskMemFree(parsingNameFromRegistry.m_ptr);
  }
  if ( overrideKey.m_ptr )
    RegCloseKey(overrideKey.m_ptr);
  return (unsigned int)RestrictionAccessHKEY;
}
