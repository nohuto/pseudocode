/*
 * XREFs of ?GetCustomStateIdList@CStorageProviderInfo@@UEAAJPEAPEAIPEAI@Z @ 0x180387D00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CStorageProviderInfo::GetCustomStateIdList(
        CStorageProviderInfo *this,
        unsigned int **a2,
        unsigned int *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // edi
  DWORD i; // edx
  __int64 v10; // rbx
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  char v13; // [rsp+40h] [rbp-C0h]
  DWORD pcchName; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[56]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  *a2 = 0LL;
  *a3 = 0;
  v5 = StringCchPrintfW(
         SubKey,
         260LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s\\CustomStates",
         *((_QWORD *)this + 2));
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF6,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  hkey = 0LL;
  phkResult = 0LL;
  v13 = 1;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &phkResult);
  if ( v13 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hkey,
      phkResult);
  if ( v7 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xF9,
           (__int64)"shell\\shell32\\syncrootmanager.cpp",
           (const char *)v7);
  }
  else
  {
    v8 = 0;
    for ( i = 0; ; i = v8 )
    {
      pcchName = 50;
      if ( SHEnumKeyExW(hkey, i, pszName, &pcchName) )
        break;
      ++v8;
    }
    *a2 = 0LL;
    if ( is_mul_ok(v8, 4uLL) )
    {
      v6 = CTCoAllocPolicy::Alloc((void *)v8, 1, 4LL * v8, (void **)a2);
      if ( (v6 & 0x80000000) == 0 )
      {
        v10 = 0LL;
        *a3 = v8;
        for ( pcchName = 50; (unsigned int)v10 < *a3; pcchName = 50 )
        {
          if ( SHEnumKeyExW(hkey, v10, pszName, &pcchName) )
            break;
          (*a2)[v10] = _wtoi(pszName);
          v10 = (unsigned int)(v10 + 1);
        }
        v6 = 0;
        goto LABEL_18;
      }
    }
    else
    {
      v6 = -2147024362;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x106,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v6);
  }
LABEL_18:
  if ( hkey )
    RegCloseKey(hkey);
  return v6;
}
