/*
 * XREFs of AddExtensionProgId @ 0x180074040
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18001D100 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001D2C0 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18001D348 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteValueW @ 0x18007D7C0 (RegDeleteValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AddExtensionProgId(
        ARI::Internal *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v7; // eax
  __int64 v8; // r9
  unsigned int v9; // ebx
  int SubKey; // eax
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  int v18; // eax
  char v19; // di
  LSTATUS Value; // eax
  LSTATUS v21; // eax
  LSTATUS v22; // eax
  bool v24; // sf
  bool v25; // sf
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  bool v30; // sf
  struct _SECURITY_ATTRIBUTES *lpData; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDataa; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDatab; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDatac; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDatad; // [rsp+20h] [rbp-60h]
  int lpDatae; // [rsp+20h] [rbp-60h]
  int lpDataf; // [rsp+20h] [rbp-60h]
  int lpDatag; // [rsp+20h] [rbp-60h]
  char v39; // [rsp+40h] [rbp-40h]
  HKEY hKey; // [rsp+48h] [rbp-38h] BYREF
  HKEY v41; // [rsp+50h] [rbp-30h] BYREF
  HKEY v42; // [rsp+58h] [rbp-28h] BYREF
  HKEY v43; // [rsp+60h] [rbp-20h] BYREF
  HKEY v44; // [rsp+68h] [rbp-18h] BYREF
  HKEY v45[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(a1, a2) )
  {
    v26 = 188LL;
LABEL_80:
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL,
      (int)lpData);
    return v9;
  }
  if ( !a2 || !*a2 )
  {
    v26 = 189LL;
    goto LABEL_80;
  }
  if ( !a3 || !*a3 )
  {
    v26 = 190LL;
    goto LABEL_80;
  }
  if ( !a4 || !*a4 )
  {
    v26 = 191LL;
    goto LABEL_80;
  }
  v44 = 0LL;
  v7 = Common::RegistryKey::Create(
         &v44,
         HKEY_LOCAL_MACHINE,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Extensions");
  v9 = v7;
  if ( v7 >= 0 )
  {
    v45[0] = 0LL;
    SubKey = Common::RegistryKey::CreateSubKey(
               (Common::RegistryKey *)&v44,
               a2,
               131334LL,
               v8,
               lpData,
               (struct Common::AutoHandleHKEY *)v45);
    v9 = SubKey;
    if ( SubKey < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)SubKey,
        (int)lpDataa);
LABEL_32:
      if ( (unsigned __int64)v45[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v45[0]);
      goto LABEL_34;
    }
    RtlAcquireSRWLockExclusive(&stru_18021A9A0);
    v43 = 0LL;
    v12 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)v45,
            a3,
            131334LL,
            v11,
            lpDataa,
            (struct Common::AutoHandleHKEY *)&v43);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xCF,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v12,
        (int)lpDatab);
LABEL_74:
      if ( (unsigned __int64)v43 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v43);
      RtlReleaseSRWLockExclusive(&stru_18021A9A0);
      goto LABEL_32;
    }
    hKey = 0LL;
    v14 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v43,
            a4,
            131359LL,
            v13,
            lpDatab,
            (struct Common::AutoHandleHKEY *)&hKey);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD3,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v14,
        (int)lpDatac);
LABEL_72:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_74;
    }
    v42 = 0LL;
    v16 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v44,
            L"ProgIDs",
            131334LL,
            v15,
            lpDatac,
            (struct Common::AutoHandleHKEY *)&v42);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD7,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v16,
        (int)lpDatad);
LABEL_70:
      if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v42);
      goto LABEL_72;
    }
    v41 = 0LL;
    v18 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v42,
            a4,
            131359LL,
            v17,
            lpDatad,
            (struct Common::AutoHandleHKEY *)&v41);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xDB,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v18,
        lpDatae);
LABEL_68:
      if ( (unsigned __int64)v41 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v41);
      goto LABEL_70;
    }
    v19 = 0;
    v39 = 0;
    Value = RegQueryValueExW(hKey, (LPCWSTR)a1, 0LL, 0LL, 0LL, 0LL);
    v9 = Value;
    if ( !Value || Value == 234 )
    {
      v19 = 1;
      v9 = 0;
    }
    else
    {
      if ( (unsigned int)(Value - 2) <= 1 )
      {
LABEL_17:
        v21 = Common::RegistryKey::SetStringValue(&hKey, (const unsigned __int16 *)a1, 0LL);
        v9 = v21;
        if ( v21 < 0 )
        {
          v28 = 234LL;
LABEL_62:
          v27 = (unsigned int)v21;
LABEL_63:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v28,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v27,
            lpDataf);
          if ( v39 )
          {
            v29 = RegDeleteValueW(hKey, (LPCWSTR)a1);
            v30 = v29 < 0;
            if ( v29 > 0 )
            {
              v29 = (unsigned __int16)v29 | 0x80070000;
              v30 = v29 < 0;
            }
            if ( v30 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xE1,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)(unsigned int)v29,
                lpDatag);
          }
          goto LABEL_68;
        }
        v39 = 1;
LABEL_19:
        v22 = RegQueryValueExW(v41, (LPCWSTR)a1, 0LL, 0LL, 0LL, 0LL);
        v9 = v22;
        if ( !v22 || v22 == 234 )
        {
          v19 = 1;
          v9 = 0;
        }
        else
        {
          if ( (unsigned int)(v22 - 2) <= 1 )
          {
LABEL_22:
            v21 = Common::RegistryKey::SetStringValue(&v41, (const unsigned __int16 *)a1, 0LL);
            v9 = v21;
            if ( v21 >= 0 )
            {
LABEL_23:
              if ( (unsigned __int64)v41 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v41);
              if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v42);
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              if ( (unsigned __int64)v43 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v43);
              RtlReleaseSRWLockExclusive(&stru_18021A9A0);
              v9 = 0;
              goto LABEL_32;
            }
            v28 = 243LL;
            goto LABEL_62;
          }
          v24 = v22 < 0;
          if ( v22 <= 0 )
          {
LABEL_39:
            if ( v24 )
            {
              v27 = v9;
              v28 = 240LL;
              goto LABEL_63;
            }
            if ( v19 )
              goto LABEL_23;
            goto LABEL_22;
          }
          v9 = (unsigned __int16)v22 | 0x80070000;
        }
        v24 = (v9 & 0x80000000) != 0;
        goto LABEL_39;
      }
      v25 = Value < 0;
      if ( Value <= 0 )
      {
LABEL_44:
        if ( v25 )
        {
          v27 = v9;
          v28 = 231LL;
          goto LABEL_63;
        }
        if ( v19 )
          goto LABEL_19;
        goto LABEL_17;
      }
      v9 = (unsigned __int16)Value | 0x80070000;
    }
    v25 = (v9 & 0x80000000) != 0;
    goto LABEL_44;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xC3,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)v7,
    (int)lpData);
LABEL_34:
  if ( (unsigned __int64)v44 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v44);
  return v9;
}
