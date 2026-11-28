/*
 * XREFs of ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18012A19C
 * Callers:
 *     ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180129A84 (-GetAllUsersLanguages@UserLanguages@@QEBA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??1?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180017358 (--1-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BB1C4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800C6690 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Reserve@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1801304E0 (-_Reserve@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ?resize@?$vector@GV?$allocator@G@std@@@std@@QEAAX_K@Z @ 0x180131E6C (-resize@-$vector@GV-$allocator@G@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall UserLanguages::GetUserSIDsUnderSystemProtectedUserData(_QWORD *a1)
{
  HKEY *phkResult; // rax
  unsigned __int32 v3; // eax
  unsigned __int32 v4; // eax
  DWORD v5; // edi
  unsigned __int32 v6; // eax
  HKEY v7; // rcx
  HKEY hKey[4]; // [rsp+68h] [rbp-1h] BYREF
  LPWSTR lpName[2]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  DWORD cbMaxSubKeyLen; // [rsp+D8h] [rbp+6Fh] BYREF
  DWORD cSubKeys; // [rsp+E0h] [rbp+77h] BYREF
  DWORD cchName; // [rsp+E8h] [rbp+7Fh] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hKey);
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
         0,
         0x109u,
         phkResult);
  if ( v3 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x3C,
      (__int64)"internal\\shell\\inc\\languagelistshelpers.h",
      (const char *)v3);
    __debugbreak();
  }
  v4 = RegQueryInfoKeyW(hKey[0], 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v4 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x41,
      (__int64)"internal\\shell\\inc\\languagelistshelpers.h",
      (const char *)v4);
    __debugbreak();
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  *(_OWORD *)lpName = 0LL;
  v11 = 0LL;
  std::vector<unsigned short>::resize(lpName, cbMaxSubKeyLen + 1);
  v5 = 0;
  if ( cSubKeys )
  {
    while ( 1 )
    {
      cchName = cbMaxSubKeyLen + 1;
      v6 = RegEnumKeyExW(hKey[0], v5, lpName[0], &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v6 )
        break;
      if ( a1[1] == a1[2] )
        std::vector<std::wstring const>::_Reserve(a1);
      v7 = (HKEY)a1[1];
      hKey[2] = v7;
      hKey[3] = v7;
      if ( v7 )
        std::wstring::wstring((__int64)v7, (__int64)lpName[0]);
      a1[1] += 32LL;
      if ( ++v5 >= cSubKeys )
        goto LABEL_14;
    }
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x47,
      (__int64)"internal\\shell\\inc\\languagelistshelpers.h",
      (const char *)v6);
  }
LABEL_14:
  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)lpName);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return a1;
}
