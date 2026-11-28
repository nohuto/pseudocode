/*
 * XREFs of ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x180403C40
 * Callers:
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x180403D2C (-ApplyExtraPrompts@@YAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 ApplyExtraApplicationAssociationPrompts(void)
{
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  unsigned int v2; // ebx
  const unsigned __int16 **v3; // rbx
  __int64 v4; // rdi
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
          0,
          0LL,
          0,
          3u,
          0LL,
          phkResult,
          0LL);
  v2 = Key;
  if ( Key > 0 )
    v2 = (unsigned __int16)Key | 0x80070000;
  if ( (v2 & 0x80000000) == 0 )
  {
    v3 = (const unsigned __int16 **)off_1805D8FA0;
    v4 = 122LL;
    do
    {
      SHRegSetDWORD(hKey, 0LL, *v3++, 0);
      --v4;
    }
    while ( v4 );
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)v2);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
