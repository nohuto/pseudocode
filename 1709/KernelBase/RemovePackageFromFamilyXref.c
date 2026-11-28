/*
 * XREFs of RemovePackageFromFamilyXref @ 0x180002700
 * Callers:
 *     <none>
 * Callees:
 *     DestroyRegistryTree @ 0x180002990 (DestroyRegistryTree.c)
 *     PackageFamilyNameFromFullName @ 0x180002DB0 (PackageFamilyNameFromFullName.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800148C4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C998 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegEnumKeyExW @ 0x18003E660 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800CF71C (LogRuntimeDestroyPackageFamilyRegistryEnumerateError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800CF80C (LogRuntimeDestroyPackageFamilyRegistryError.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800CFA90 (LogRuntimeRegOpenCurrentUserError.c)
 */

__int64 __fastcall RemovePackageFromFamilyXref(wchar_t *Sid, PCWSTR packageFullName)
{
  unsigned int v4; // eax
  PVOID v5; // r14
  wchar_t *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // r8
  int CurrentUserSid; // eax
  wchar_t *v19; // r9
  unsigned int lpReserved; // [rsp+20h] [rbp-E0h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-E0h]
  wchar_t *Buffer; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v25; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cchName; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h]
  int v29; // [rsp+78h] [rbp-88h]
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
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v4,
             lpReserved);
  v5 = 0LL;
  v29 = 0;
  v27 = 0LL;
  v6 = 0LL;
  P = 0LL;
  Buffer = 0LL;
  if ( !Sid )
  {
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)&Buffer);
    v8 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3AD,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)CurrentUserSid,
        lpReserved);
      v6 = Buffer;
      goto LABEL_22;
    }
    v6 = Buffer;
    Sid = Buffer;
  }
  v7 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v27);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v5 = P;
    v25 = 0LL;
    v9 = RegOpenKeyExInternalW(HKEY_USERS, (PCWSTR)P, (__int64)&v25, 0LL);
    v10 = v9;
    if ( v9 )
    {
      LogRuntimeRegOpenCurrentUserError(v9, packageFullName);
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3B7,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v10,
             lpReserveda);
LABEL_20:
      if ( (unsigned __int64)v25 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v25);
      goto LABEL_22;
    }
    v11 = -1LL;
    do
      ++v11;
    while ( packageFamilyName[v11] );
    v12 = v11 + 104;
    Buffer = 0LL;
    v13 = 2 * v12;
    if ( !is_mul_ok(v12, 2uLL) )
      v13 = -1LL;
    Common::GlobalHeap::Alloc(v13, (void **)&Buffer);
    if ( !Buffer )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BD,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)0x8007000ELL,
        lpReserveda);
LABEL_19:
      Common::GlobalHeap::Free(Buffer);
      goto LABEL_20;
    }
    StringCchPrintfW(
      Buffer,
      v12,
      L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s",
      packageFamilyName);
    hKey = 0LL;
    v14 = RegOpenKeyExInternalW(v25, Buffer, (__int64)&hKey, 0LL);
    if ( v14 )
    {
      if ( v14 == 2 )
        goto LABEL_17;
      v19 = Buffer;
    }
    else
    {
      DestroyRegistryTree(
        packageFullName,
        hKey,
        L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppM"
         "odel\\Repository\\Families\\...family...",
        packageFullName);
      cchName = 0;
      v15 = RegEnumKeyExW(hKey, 0, (LPWSTR)&packageFamilyNameLength, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v15 != 259 )
      {
        if ( v15 && v15 != 234 )
          LogRuntimeDestroyPackageFamilyRegistryEnumerateError(v15, packageFullName, v16, Buffer);
        goto LABEL_17;
      }
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      hKey = 0LL;
      v14 = RegOpenKeyExInternalW(
              v25,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families",
              (__int64)&hKey,
              0LL);
      if ( !v14 )
      {
        DestroyRegistryTree(
          packageFullName,
          hKey,
          L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\Ap"
           "pModel\\Repository\\Families",
          packageFamilyName);
        goto LABEL_17;
      }
      if ( v14 == 2 )
      {
LABEL_17:
        v8 = 0;
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_19;
      }
      v19 = (wchar_t *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families";
    }
    LogRuntimeDestroyPackageFamilyRegistryError(v14, packageFullName, L"HKEY_USERS\\...UserSid...", v19);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3B0,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)v7,
    lpReserved);
  v5 = P;
LABEL_22:
  Common::GlobalHeap::Free(v6);
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  return v8;
}
