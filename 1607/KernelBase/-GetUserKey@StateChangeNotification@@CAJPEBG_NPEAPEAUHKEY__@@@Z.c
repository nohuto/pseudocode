/*
 * XREFs of ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800B6840
 * Callers:
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800B6164 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1800B6BC4 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegOpenKeyExW @ 0x18002D250 (RegOpenKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B6114 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800B669C (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800B6EA4 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800B6EE0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::GetUserKey(const char *lpSubKey, unsigned __int8 a2, HKEY *a3)
{
  unsigned int v6; // ebx
  HKEY *v7; // rax
  int PackageStateKey; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  const char *samDesired; // [rsp+28h] [rbp-40h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD dwDisposition; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  if ( !*(_WORD *)lpSubKey )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1D8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0x80070057LL,
      (int)"GetUserKey: bad userSidString",
      samDesired);
    return v6;
  }
  hKey = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  PackageStateKey = StateChangeNotification::GetPackageStateKey(a2, v7);
  v6 = PackageStateKey;
  if ( PackageStateKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1DC,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)PackageStateKey,
      (int)"GetPackageStateKey %ws %u",
      lpSubKey,
      a2);
    goto LABEL_12;
  }
  if ( a2 )
  {
    dwDisposition = 0;
    v9 = RegCreateKeyExW(hKey, (LPCWSTR)lpSubKey, 0, 0LL, 0, 0xF003Fu, 0LL, a3, &dwDisposition);
    if ( v9 )
    {
      LODWORD(lpSecurityAttributes) = dwDisposition;
      v10 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x1E2,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
              (const char *)v9,
              (unsigned int)"RegCreateKeyEx %ws %u",
              lpSubKey,
              lpSecurityAttributes);
LABEL_10:
      v6 = v10;
      goto LABEL_12;
    }
  }
  else
  {
    v11 = RegOpenKeyExW(hKey, (LPCWSTR)lpSubKey, 0, 0xF003Fu, a3);
    if ( v11 )
    {
      v10 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x1E7,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
              (const char *)v11,
              (unsigned int)"RegOpenKeyEx %ws",
              lpSubKey);
      goto LABEL_10;
    }
  }
  v6 = 0;
LABEL_12:
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
