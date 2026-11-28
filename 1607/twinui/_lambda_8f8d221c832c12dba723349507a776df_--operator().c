/*
 * XREFs of _lambda_8f8d221c832c12dba723349507a776df_::operator() @ 0x180196710
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8f8d221c832c12dba723349507a776df_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180196700 (-Run@-$CTaskWrapper@V_lambda_8f8d221c832c12dba723349507a776df_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CD314 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8f8d221c832c12dba723349507a776df_::operator()(__int64 a1)
{
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\TitleBar",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          phkResult,
          0LL);
  if ( Key )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4ED,
           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
           (const char *)Key);
  }
  else
  {
    v4 = SHRegSetBOOL(hKey, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8LL), L"ExtendViewIntoTitleBar", 1);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4ED,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
    else
      v5 = 0;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
