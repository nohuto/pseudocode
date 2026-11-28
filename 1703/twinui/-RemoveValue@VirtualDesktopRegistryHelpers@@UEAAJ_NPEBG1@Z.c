/*
 * XREFs of ?RemoveValue@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1@Z @ 0x18047EE80
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180038E20 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopRegistryHelpers::RemoveValue(
        VirtualDesktopRegistryHelpers *this,
        bool persistent,
        const wchar_t *keyName,
        const wchar_t *valueName)
{
  __int64 v8; // rbx
  LSTATUS v9; // eax
  unsigned int v10; // ebx
  bool v11; // cc
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > parentKey; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  v13 = -2LL;
  if ( !persistent && !this->m_sessionKey.m_ptr )
    return 0LL;
  parentKey.m_ptr = 0LL;
  v8 = persistent ? 8 : 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &parentKey,
    0LL);
  v9 = RegOpenKeyW(*(HKEY *)((char *)&this->m_sessionKey.m_ptr + v8), keyName, &parentKey.m_ptr);
  v10 = v9;
  v11 = v9 <= 0;
  if ( v9 || (v9 = RegDeleteValueW(parentKey.m_ptr, valueName), v10 = v9, v11 = v9 <= 0, v9) )
  {
    if ( !v11 )
      v10 = (unsigned __int16)v9 | 0x80070000;
  }
  else
  {
    v10 = 0;
  }
  if ( parentKey.m_ptr )
    RegCloseKey(parentKey.m_ptr);
  return v10;
}
