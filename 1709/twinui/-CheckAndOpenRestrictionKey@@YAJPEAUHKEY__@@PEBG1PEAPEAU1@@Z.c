/*
 * XREFs of ?CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z @ 0x180377ECC
 * Callers:
 *     ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x18037A734 (-GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CheckAndOpenRestrictionKey(
        HKEY root,
        const wchar_t *restrictionKeyPath,
        const wchar_t *restrictionKeyValue,
        HKEY__ **restrictionKey)
{
  LSTATUS v6; // eax
  HRESULT v7; // ebx
  LSTATUS Value; // eax
  HKEY__ *m_ptr; // rax
  HKEY__ *ptr; // [rsp+40h] [rbp-10h] BYREF
  char v12; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+8h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > possibleRestrictionKey; // [rsp+78h] [rbp+28h] BYREF

  *restrictionKey = 0LL;
  possibleRestrictionKey.m_ptr = 0LL;
  ptr = 0LL;
  v12 = 1;
  v6 = RegOpenKeyExW(root, restrictionKeyPath, 0, 0x20119u, &ptr);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v12 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &possibleRestrictionKey,
      ptr);
  if ( v7 >= 0 )
  {
    if ( restrictionKeyValue )
    {
      Value = RegQueryValueExW(possibleRestrictionKey.m_ptr, restrictionKeyValue, 0LL, 0LL, 0LL, 0LL);
      v7 = Value;
      if ( Value > 0 )
        v7 = (unsigned __int16)Value | 0x80070000;
    }
  }
  if ( v7 != -2147024894 )
  {
    if ( v7 >= 0 )
    {
      m_ptr = possibleRestrictionKey.m_ptr;
      possibleRestrictionKey.m_ptr = 0LL;
      *restrictionKey = m_ptr;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x36u,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v7);
    }
  }
  if ( possibleRestrictionKey.m_ptr )
    RegCloseKey(possibleRestrictionKey.m_ptr);
  return (unsigned int)v7;
}
