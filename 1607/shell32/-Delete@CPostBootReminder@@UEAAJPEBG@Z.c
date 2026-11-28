/*
 * XREFs of ?Delete@CPostBootReminder@@UEAAJPEBG@Z @ 0x18037F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CPostBootReminder::Delete(CPostBootReminder *this, const unsigned __int16 *a2)
{
  HKEY *phkResult; // rax
  unsigned int v4; // ebx
  HKEY hkey; // [rsp+30h] [rbp-18h] BYREF

  hkey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hkey);
  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
         0,
         0x20006u,
         phkResult) )
  {
    v4 = 1;
  }
  else
  {
    SHDeleteKeyW(hkey, a2);
    v4 = 0;
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v4;
}
