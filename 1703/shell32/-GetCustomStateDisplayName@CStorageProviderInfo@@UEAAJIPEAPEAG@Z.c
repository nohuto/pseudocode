/*
 * XREFs of ?GetCustomStateDisplayName@CStorageProviderInfo@@UEAAJIPEAPEAG@Z @ 0x180387A80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CStorageProviderInfo::GetCustomStateDisplayName(CStorageProviderInfo *this, int a2, char **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  int String; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  HKEY v15; // [rsp+38h] [rbp-C8h] BYREF
  char v16; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR pszSource[264]; // [rsp+470h] [rbp+370h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+5A8h]

  *a3 = 0LL;
  v4 = StringCchPrintfW(
         SubKey,
         260LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s\\CustomStates\\%d",
         *((_QWORD *)this + 2),
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x119,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  hKey = 0LL;
  v15 = 0LL;
  v16 = 1;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &v15);
  if ( v16 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v15);
  if ( v6 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x11C,
           (__int64)"shell\\shell32\\syncrootmanager.cpp",
           (const char *)v6);
    goto LABEL_17;
  }
  String = SHRegGetStringEx(hKey, 0LL, L"DisplayName", 2u, pszSource, 0x104u);
  v5 = String;
  if ( String < 0 )
  {
    v8 = 287LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)String);
    goto LABEL_17;
  }
  String = SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL);
  v5 = String;
  if ( String < 0 )
  {
    v8 = 290LL;
    goto LABEL_15;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( pszOutBuf[v11] );
  String = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pszOutBuf, v11, (__int64)phkResult, a3);
  v5 = String;
  if ( String < 0 )
  {
    v8 = 291LL;
    goto LABEL_15;
  }
  v5 = 0;
LABEL_17:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
