/*
 * XREFs of ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800B669C
 * Callers:
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800B6840 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegOpenKeyExW @ 0x18002D250 (RegOpenKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B6114 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800B6EE0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::GetPackageStateKey(char a1, HKEY *a2)
{
  HKEY *phkResult; // rax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  const char *samDesired; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD dwDisposition; // [rsp+80h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion\\Appx", 0, 0xF003Fu, phkResult);
  if ( v5 )
    v6 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x1B6,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v5,
           (unsigned int)"RegOpenKeyEx %ws",
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Appx");
  else
    v6 = 0;
  if ( v6 )
  {
    v7 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x1C0,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v6,
           (unsigned int)"OpenAppxKey",
           samDesired);
LABEL_11:
    v10 = v7;
    goto LABEL_13;
  }
  if ( a1 )
  {
    dwDisposition = 0;
    v8 = RegCreateKeyExW(hKey, L"PackageState", 0, 0LL, 0, 0xF003Fu, 0LL, a2, &dwDisposition);
    if ( v8 )
    {
      LODWORD(v13) = dwDisposition;
      v7 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1C6,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v8,
             (unsigned int)"RegCreateKeyEx %ws %u",
             (const char *)L"PackageState",
             v13);
      goto LABEL_11;
    }
  }
  else
  {
    v9 = RegOpenKeyExW(hKey, L"PackageState", 0, 0xF003Fu, a2);
    if ( v9 )
    {
      v7 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1CB,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v9,
             (unsigned int)"RegOpenKeyEx %ws",
             (const char *)L"PackageState");
      goto LABEL_11;
    }
  }
  v10 = 0;
LABEL_13:
  if ( hKey )
    RegCloseKey(hKey);
  return v10;
}
