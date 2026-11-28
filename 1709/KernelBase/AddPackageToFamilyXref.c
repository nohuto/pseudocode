/*
 * XREFs of AddPackageToFamilyXref @ 0x180002A50
 * Callers:
 *     <none>
 * Callees:
 *     PackageFamilyNameFromFullName @ 0x180002DB0 (PackageFamilyNameFromFullName.c)
 *     CreateSecurityAttributes @ 0x180002E24 (CreateSecurityAttributes.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800148C4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180058690 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     GetSecurityDescriptorDacl @ 0x180064B60 (GetSecurityDescriptorDacl.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     LogRuntimeCreatePackageFamilyRegistryError @ 0x1800CF628 (LogRuntimeCreatePackageFamilyRegistryError.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800CFA90 (LogRuntimeRegOpenCurrentUserError.c)
 */

__int64 AddPackageToFamilyXref(PSID Sid, PCWSTR packageFullName, __int64 a3, int a4, ...)
{
  unsigned int v7; // eax
  PSID v8; // rbx
  int v9; // eax
  unsigned int LastError; // esi
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  int v14; // eax
  PSECURITY_DESCRIPTOR v15; // rdi
  const char *v16; // r9
  unsigned int Key; // eax
  unsigned int v18; // esi
  unsigned int v19; // eax
  unsigned int v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // eax
  unsigned int v24; // eax
  int CurrentUserSid; // eax
  __int64 v27; // rdx
  unsigned int psidGroup; // [rsp+20h] [rbp-E0h]
  unsigned int psidGroupa; // [rsp+20h] [rbp-E0h]
  unsigned int psidGroupb; // [rsp+20h] [rbp-E0h]
  BYTE Data[8]; // [rsp+58h] [rbp-A8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+60h] [rbp-A0h] BYREF
  BOOL bDaclPresent[2]; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h]
  HANDLE handle; // [rsp+78h] [rbp-88h]
  HKEY v36; // [rsp+80h] [rbp-80h]
  HKEY v37; // [rsp+88h] [rbp-78h] BYREF
  PACL pDacl; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B0h] [rbp-50h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+B8h] [rbp-48h]
  __int64 v44; // [rsp+C0h] [rbp-40h]
  WCHAR packageFamilyName[72]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]
  va_list va; // [rsp+1D0h] [rbp+D0h] BYREF

  va_start(va, a4);
  *(_DWORD *)Data = a4;
  if ( !packageFullName )
    return 2147942487LL;
  memset_0(packageFamilyName, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  v7 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
  if ( !v7 )
  {
    v8 = 0LL;
    *(_QWORD *)bDaclPresent = 0LL;
    if ( !Sid )
    {
      CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)bDaclPresent);
      LastError = CurrentUserSid;
      if ( CurrentUserSid < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x322,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
          (const char *)(unsigned int)CurrentUserSid,
          psidGroup);
        v8 = *(PSID *)bDaclPresent;
LABEL_26:
        Common::GlobalHeap::Free(v8);
        return LastError;
      }
      v8 = *(PSID *)bDaclPresent;
      Sid = *(PSID *)bDaclPresent;
    }
    v41 = 0;
    v39 = 0LL;
    P = 0LL;
    v9 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v39);
    LastError = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x327,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v9,
        psidGroup);
LABEL_24:
      if ( P )
        Common::GlobalHeap::Free(P);
      goto LABEL_26;
    }
    v37 = 0LL;
    v11 = RegOpenKeyExInternalW(HKEY_USERS, (PCWSTR)P, (__int64)&v37, 0LL);
    v13 = v11;
    if ( v11 )
    {
      LogRuntimeRegOpenCurrentUserError(v11, packageFullName);
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x32E,
                    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                    (const char *)v13,
                    psidGroupa);
    }
    else
    {
      v42 = 0LL;
      LOBYTE(v12) = *(_DWORD *)Data == 2;
      pSecurityDescriptor = 0LL;
      v44 = 0LL;
      v14 = CreateSecurityAttributes(v12, a3, packageFamilyName, &v42);
      LastError = v14;
      if ( v14 >= 0 )
      {
        v15 = pSecurityDescriptor;
        pDacl = 0LL;
        if ( !GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, (LPBOOL)&packageFamilyNameLength) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x33A,
                        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                        v16);
LABEL_20:
          if ( v15 )
            LocalFree(v15);
          goto LABEL_22;
        }
        v36 = 0LL;
        Key = RegCreateKeyExInternalW(
                v37,
                L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families",
                0LL,
                0LL);
        v18 = Key;
        if ( Key )
        {
          LogRuntimeCreatePackageFamilyRegistryError(
            Key,
            packageFullName,
            L"HKEY_USERS\\...UserSid...",
            L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families");
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x345,
                        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                        (const char *)v18,
                        0);
LABEL_18:
          if ( (unsigned __int64)v36 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v36);
          goto LABEL_20;
        }
        handle = 0LL;
        v19 = RegCreateKeyExInternalW(v36, packageFamilyName, 0LL, 0LL);
        v20 = v19;
        if ( v19 )
        {
          LogRuntimeCreatePackageFamilyRegistryError(
            v19,
            packageFullName,
            L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\"
             "AppModel\\Repository\\Families",
            packageFamilyName);
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x34F,
                        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                        (const char *)v20,
                        0);
LABEL_16:
          if ( (char *)handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            RegCloseKey((HKEY)handle);
          goto LABEL_18;
        }
        hKey = 0LL;
        psidGroupb = 0;
        v21 = RegCreateKeyExInternalW(handle, packageFullName, 0LL, 0LL);
        v22 = v21;
        if ( v21 )
        {
          LogRuntimeCreatePackageFamilyRegistryError(
            v21,
            packageFullName,
            L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\"
             "AppModel\\Repository\\Families\\...PackageFamilyName...",
            packageFullName);
          v27 = 871LL;
        }
        else
        {
          v23 = RegSetValueExW(hKey, L"Flags", 0, 4u, Data, 4u);
          v22 = v23;
          if ( v23 )
          {
            LogRuntimeCreatePackageFamilyRegistryError(
              v23,
              packageFullName,
              L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion"
               "\\AppModel\\Repository\\Families\\...PackageFamilyName...",
              packageFullName);
            v27 = 880LL;
          }
          else
          {
            v24 = RegSetValueExW(hKey, L"InstallTime", 0, 0xBu, (const BYTE *)va, 8u);
            v22 = v24;
            if ( !v24 )
            {
              LastError = 0;
              goto LABEL_14;
            }
            LogRuntimeCreatePackageFamilyRegistryError(
              v24,
              packageFullName,
              L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion"
               "\\AppModel\\Repository\\Families\\...PackageFamilyName...",
              packageFullName);
            v27 = 887LL;
          }
        }
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)v27,
                      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                      (const char *)v22,
                      psidGroupb);
LABEL_14:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x333,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v14,
        psidGroupa);
    }
LABEL_22:
    if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v37);
    goto LABEL_24;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x31C,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
           (const char *)v7,
           psidGroup);
}
