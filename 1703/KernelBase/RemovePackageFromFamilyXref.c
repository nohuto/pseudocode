/*
 * XREFs of RemovePackageFromFamilyXref @ 0x18007F9E0
 * Callers:
 *     <none>
 * Callees:
 *     PackageFamilyNameFromFullName @ 0x180019AC0 (PackageFamilyNameFromFullName.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001E990 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DestroyRegistryTree @ 0x18007F920 (DestroyRegistryTree.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800801DC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800C9ED4 (LogRuntimeDestroyPackageFamilyRegistryEnumerateError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800C9FC0 (LogRuntimeDestroyPackageFamilyRegistryError.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800CA234 (LogRuntimeRegOpenCurrentUserError.c)
 */

__int64 __fastcall RemovePackageFromFamilyXref(PSID Sid, PCWSTR packageFullName)
{
  unsigned int v4; // eax
  PVOID v5; // r14
  PVOID v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  SIZE_T v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // r8
  int CurrentUserSid; // eax
  const WCHAR *v19; // r9
  int lpReserved; // [rsp+20h] [rbp-E0h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v24; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cchName; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  PVOID v27; // [rsp+70h] [rbp-90h]
  int v28; // [rsp+78h] [rbp-88h]
  WCHAR packageFamilyName[72]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( !packageFullName )
    return 2147942487LL;
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  v4 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
  if ( v4 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3A7,
             (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v4);
  v5 = 0LL;
  v28 = 0;
  v26 = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  P = 0LL;
  if ( !Sid )
  {
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
    v8 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3AD,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)CurrentUserSid);
      v6 = P;
      goto LABEL_21;
    }
    v6 = P;
    Sid = P;
  }
  v7 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v26);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v5 = v27;
    v24 = 0LL;
    v9 = RegOpenKeyExInternalW(HKEY_USERS, (PCWSTR)v27, 0, 0xF003Fu, &v24, 0LL);
    v10 = v9;
    if ( v9 )
    {
      LogRuntimeRegOpenCurrentUserError(v9, packageFullName);
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3B7,
             (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v10);
LABEL_19:
      if ( (unsigned __int64)v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v24);
      goto LABEL_21;
    }
    v11 = -1LL;
    do
      ++v11;
    while ( packageFamilyName[v11] );
    v12 = v11 + 104;
    P = 0LL;
    v13 = 2 * v12;
    if ( !is_mul_ok(v12, 2uLL) )
      v13 = -1LL;
    Common::GlobalHeap::Alloc(v13, &P);
    if ( !P )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BD,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)0x8007000ELL,
        lpReserved);
LABEL_18:
      Common::GlobalHeap::Free(P);
      goto LABEL_19;
    }
    StringCchPrintfW(
      (wchar_t *)P,
      v12,
      L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s",
      packageFamilyName);
    hKey = 0LL;
    v14 = RegOpenKeyExInternalW(v24, (PCWSTR)P, 0, 0x1000Bu, &hKey, 0LL);
    if ( v14 )
    {
      if ( v14 == 2 )
        goto LABEL_16;
      v19 = (const WCHAR *)P;
    }
    else
    {
      DestroyRegistryTree(
        (__int64)packageFullName,
        hKey,
        (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVers"
                  "ion\\AppModel\\Repository\\Families\\...family...",
        packageFullName);
      cchName = 0;
      v15 = RegEnumKeyExW(hKey, 0, (LPWSTR)&packageFamilyNameLength, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v15 != 259 )
      {
        if ( v15 && v15 != 234 )
          LogRuntimeDestroyPackageFamilyRegistryEnumerateError(v15, packageFullName, v16, P);
        goto LABEL_16;
      }
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      hKey = 0LL;
      v14 = RegOpenKeyExInternalW(
              v24,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families",
              0,
              0x10008u,
              &hKey,
              0LL);
      if ( !v14 )
      {
        DestroyRegistryTree(
          (__int64)packageFullName,
          hKey,
          (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVe"
                    "rsion\\AppModel\\Repository\\Families",
          packageFamilyName);
        goto LABEL_16;
      }
      if ( v14 == 2 )
      {
LABEL_16:
        v8 = 0;
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_18;
      }
      v19 = L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families";
    }
    LogRuntimeDestroyPackageFamilyRegistryError(v14, packageFullName, L"HKEY_USERS\\...UserSid...", v19);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3B0,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)v7);
  v5 = v27;
LABEL_21:
  Common::GlobalHeap::Free(v6);
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  return v8;
}
