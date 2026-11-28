/*
 * XREFs of ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x18037A734
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180378B58 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x180383818 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z @ 0x180377ECC (-CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetRestrictionAccessHKEY(
        const wchar_t *restrictionKeyPath,
        const wchar_t *restrictionKeyValue,
        HKEY__ **restrictionKey)
{
  HRESULT v6; // ebx
  HKEY__ *m_ptr; // rax
  HKEY__ *ptr; // [rsp+30h] [rbp-10h] BYREF
  char v10; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > possibleRestrictionKey; // [rsp+70h] [rbp+30h] BYREF

  *restrictionKey = 0LL;
  possibleRestrictionKey.m_ptr = 0LL;
  ptr = 0LL;
  v10 = 1;
  v6 = CheckAndOpenRestrictionKey(HKEY_LOCAL_MACHINE, restrictionKeyPath, restrictionKeyValue, &ptr);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &possibleRestrictionKey,
      ptr);
  if ( v6 != -2147024894 )
    goto LABEL_7;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &possibleRestrictionKey,
    0LL);
  ptr = 0LL;
  v10 = 1;
  v6 = CheckAndOpenRestrictionKey(HKEY_CURRENT_USER, restrictionKeyPath, restrictionKeyValue, &ptr);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &possibleRestrictionKey,
      ptr);
  if ( v6 != -2147024894 )
  {
LABEL_7:
    if ( v6 >= 0 )
    {
      m_ptr = possibleRestrictionKey.m_ptr;
      possibleRestrictionKey.m_ptr = 0LL;
      *restrictionKey = m_ptr;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Cu,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v6);
    }
  }
  if ( possibleRestrictionKey.m_ptr )
    RegCloseKey(possibleRestrictionKey.m_ptr);
  return (unsigned int)v6;
}
