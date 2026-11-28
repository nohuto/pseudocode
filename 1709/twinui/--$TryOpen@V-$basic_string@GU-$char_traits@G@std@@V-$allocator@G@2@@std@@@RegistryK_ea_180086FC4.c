/*
 * XREFs of ??$TryOpen@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKAEAV0123@@Z @ 0x180086FC4
 * Callers:
 *     ??$TryOpen@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@RegistryKey@AssignedAccess@Internal@Windows@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKAEAV0123@@Z @ 0x180086F40 (--$TryOpen@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@RegistryKey@AssignedAc.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AssignedAccess::RegistryKey::TryOpen<std::wstring>(
        HKEY parentKey,
        std::wstring *subKeyName,
        unsigned int resultKey,
        unsigned int a4,
        Windows::Internal::AssignedAccess::RegistryKey *a5)
{
  std::wstring *v5; // rdi
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  HKEY v9; // rcx
  HKEY__ *hkey[2]; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-28h] BYREF
  std::wstring *v12; // [rsp+48h] [rbp-20h]

  hkey[1] = (HKEY__ *)-2LL;
  v5 = subKeyName;
  v12 = subKeyName;
  if ( subKeyName->_Myres >= 8 )
    subKeyName = (std::wstring *)subKeyName->_Bx._Ptr;
  v6 = RegOpenKeyExW(parentKey, subKeyName->_Bx._Buf, 0, 0x20019u, hkey);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    v9 = hkey[0];
    if ( a5 != (Windows::Internal::AssignedAccess::RegistryKey *)&v11 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &a5->m_key,
        hkey[0]);
      v9 = 0LL;
    }
    if ( v9 )
      RegCloseKey(v9);
    v7 = 0;
  }
  std::wstring::_Tidy(v5, 1, 0LL);
  return v7;
}
