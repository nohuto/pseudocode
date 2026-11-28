/*
 * XREFs of ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180111450
 * Callers:
 *     ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180110DF0 (-GetAllUsersLanguages@UserLanguages@@QEBA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006E62C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1801161B8 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ?resize@?$vector@GV?$allocator@G@std@@@std@@QEAAX_K@Z @ 0x180117750 (-resize@-$vector@GV-$allocator@G@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall UserLanguages::GetUserSIDsUnderSystemProtectedUserData(_QWORD *a1)
{
  unsigned __int32 v2; // eax
  unsigned __int32 v3; // eax
  DWORD v4; // edi
  unsigned __int32 v5; // eax
  HKEY v6; // rcx
  HKEY hKey[4]; // [rsp+68h] [rbp-1h] BYREF
  LPWSTR lpName[2]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  DWORD cbMaxSubKeyLen; // [rsp+D8h] [rbp+6Fh] BYREF
  DWORD cSubKeys; // [rsp+E0h] [rbp+77h] BYREF
  DWORD cchName; // [rsp+E8h] [rbp+7Fh] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hKey,
    0LL);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
         0,
         0x109u,
         hKey);
  if ( v2 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x3C,
      (__int64)"internal\\onecoreshell\\inc\\languagelistshelpers.h",
      (const char *)v2);
    __debugbreak();
  }
  v3 = RegQueryInfoKeyW(hKey[0], 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v3 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x41,
      (__int64)"internal\\onecoreshell\\inc\\languagelistshelpers.h",
      (const char *)v3);
    __debugbreak();
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  *(_OWORD *)lpName = 0LL;
  v10 = 0LL;
  std::vector<unsigned short>::resize(lpName, cbMaxSubKeyLen + 1);
  v4 = 0;
  if ( cSubKeys )
  {
    while ( 1 )
    {
      cchName = cbMaxSubKeyLen + 1;
      v5 = RegEnumKeyExW(hKey[0], v4, lpName[0], &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v5 )
        break;
      if ( a1[1] == a1[2] )
        std::vector<std::wstring>::_Reserve(a1);
      v6 = (HKEY)a1[1];
      hKey[2] = v6;
      hKey[3] = v6;
      if ( v6 )
        std::wstring::wstring((void **)v6, (void **)lpName[0]);
      a1[1] += 32LL;
      if ( ++v4 >= cSubKeys )
        goto LABEL_14;
    }
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x47,
      (__int64)"internal\\onecoreshell\\inc\\languagelistshelpers.h",
      (const char *)v5);
  }
LABEL_14:
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)lpName);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return a1;
}
