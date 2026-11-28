/*
 * XREFs of AddPackageToFamilyXref @ 0x18007FC90
 * Callers:
 *     <none>
 * Callees:
 *     PackageFamilyNameFromFullName @ 0x180019AC0 (PackageFamilyNameFromFullName.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001E990 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180078038 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetSecurityDescriptorDacl @ 0x18007FFF0 (GetSecurityDescriptorDacl.c)
 *     CreateSecurityAttributes @ 0x18008003C (CreateSecurityAttributes.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     LogRuntimeCreatePackageFamilyRegistryError @ 0x1800C9DE8 (LogRuntimeCreatePackageFamilyRegistryError.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800CA234 (LogRuntimeRegOpenCurrentUserError.c)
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
  unsigned int v17; // eax
  unsigned int v18; // esi
  DWORD v19; // eax
  DWORD v20; // esi
  DWORD v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // esi
  unsigned int v24; // eax
  unsigned int v25; // eax
  int CurrentUserSid; // eax
  __int64 v28; // rdx
  __int64 v29; // rdx
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-A8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+60h] [rbp-A0h] BYREF
  BOOL bDaclPresent[2]; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  HANDLE handle; // [rsp+78h] [rbp-88h] BYREF
  HKEY v36; // [rsp+80h] [rbp-80h] BYREF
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
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
          (const char *)(unsigned int)CurrentUserSid);
        v8 = *(PSID *)bDaclPresent;
LABEL_28:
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
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v9);
LABEL_26:
      if ( P )
        Common::GlobalHeap::Free(P);
      goto LABEL_28;
    }
    v37 = 0LL;
    v11 = RegOpenKeyExInternalW(HKEY_USERS, (PCWSTR)P, 0, 0xF003Fu, &v37, 0LL);
    v13 = v11;
    if ( v11 )
    {
      LogRuntimeRegOpenCurrentUserError(v11, packageFullName);
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x32E,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                    (const char *)v13);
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
                        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                        v16);
LABEL_22:
          if ( v15 )
            LocalFree(v15);
          goto LABEL_24;
        }
        v36 = 0LL;
        v30 = 0;
        v17 = RegCreateKeyExInternalW(
                v37,
                L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families",
                0,
                0LL,
                0,
                0xF003Fu,
                0LL,
                (HANDLE *)&v36,
                &v30,
                0LL);
        v18 = v17;
        if ( v17 )
        {
          LogRuntimeCreatePackageFamilyRegistryError(
            v17,
            packageFullName,
            L"HKEY_USERS\\...UserSid...",
            L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families");
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x345,
                        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                        (const char *)v18);
LABEL_20:
          if ( (unsigned __int64)v36 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v36);
          goto LABEL_22;
        }
        handle = 0LL;
        v19 = RegCreateKeyExInternalW(v36, packageFamilyName, 0, 0LL, 0, 0xF003Fu, 0LL, &handle, &v30, 0LL);
        v20 = v19;
        if ( v19 )
        {
          LogRuntimeCreatePackageFamilyRegistryError(
            v19,
            packageFullName,
            L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\"
             "AppModel\\Repository\\Families",
            packageFamilyName);
          v28 = 847LL;
        }
        else
        {
          if ( v30 != 1 || (v21 = SetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL), (v20 = v21) == 0) )
          {
            hKey = 0LL;
            v22 = RegCreateKeyExInternalW(
                    (HKEY)handle,
                    packageFullName,
                    0,
                    0LL,
                    0,
                    0xF003Fu,
                    0LL,
                    (HANDLE *)&hKey,
                    &v30,
                    0LL);
            v23 = v22;
            if ( v22 )
            {
              LogRuntimeCreatePackageFamilyRegistryError(
                v22,
                packageFullName,
                L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                 "on\\AppModel\\Repository\\Families\\...PackageFamilyName...",
                packageFullName);
              v29 = 871LL;
            }
            else
            {
              v24 = RegSetValueExW(hKey, L"Flags", 0, 4u, Data, 4u);
              v23 = v24;
              if ( v24 )
              {
                LogRuntimeCreatePackageFamilyRegistryError(
                  v24,
                  packageFullName,
                  L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVer"
                   "sion\\AppModel\\Repository\\Families\\...PackageFamilyName...",
                  packageFullName);
                v29 = 880LL;
              }
              else
              {
                v25 = RegSetValueExW(hKey, L"InstallTime", 0, 0xBu, (const BYTE *)va, 8u);
                v23 = v25;
                if ( !v25 )
                {
                  LastError = 0;
                  goto LABEL_16;
                }
                LogRuntimeCreatePackageFamilyRegistryError(
                  v25,
                  packageFullName,
                  L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVer"
                   "sion\\AppModel\\Repository\\Families\\...PackageFamilyName...",
                  packageFullName);
                v29 = 887LL;
              }
            }
            LastError = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)v29,
                          (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                          (const char *)v23);
LABEL_16:
            if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(hKey);
            goto LABEL_18;
          }
          LogRuntimeCreatePackageFamilyRegistryError(
            v21,
            packageFullName,
            L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\"
             "AppModel\\Repository\\Families",
            packageFamilyName);
          v28 = 860LL;
        }
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)v28,
                      (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                      (const char *)v20);
LABEL_18:
        if ( (char *)handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          RegCloseKey((HKEY)handle);
        goto LABEL_20;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x333,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v14);
    }
LABEL_24:
    if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v37);
    goto LABEL_26;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x31C,
           (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
           (const char *)v7);
}
