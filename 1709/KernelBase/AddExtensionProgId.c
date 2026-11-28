/*
 * XREFs of AddExtensionProgId @ 0x180008D80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800091C8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180009258 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800092E0 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     RegDeleteValueW @ 0x18001E400 (RegDeleteValueW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AddExtensionProgId(
        ARI::Internal *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v7; // eax
  unsigned int v8; // r9d
  unsigned int v9; // ebx
  int SubKey; // eax
  unsigned int v11; // r9d
  int v12; // eax
  unsigned int v13; // r9d
  int v14; // eax
  unsigned int v15; // r9d
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // eax
  char v19; // di
  LSTATUS Value; // eax
  unsigned int v21; // r9d
  int v22; // eax
  LSTATUS v23; // eax
  unsigned int v24; // r9d
  __int64 v26; // rdx
  bool v27; // sf
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  bool v30; // sf
  int v31; // eax
  bool v32; // sf
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDataa; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDatab; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDatac; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDatad; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpDatae; // [rsp+20h] [rbp-60h]
  int lpDataf; // [rsp+20h] [rbp-60h]
  int lpDatag; // [rsp+20h] [rbp-60h]
  int lpDatah; // [rsp+20h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES *lpcbData; // [rsp+28h] [rbp-58h]
  unsigned int *v43; // [rsp+30h] [rbp-50h]
  unsigned int *v44; // [rsp+30h] [rbp-50h]
  unsigned int *v45; // [rsp+30h] [rbp-50h]
  unsigned int *v46; // [rsp+30h] [rbp-50h]
  unsigned int *v47; // [rsp+30h] [rbp-50h]
  unsigned int *v48; // [rsp+30h] [rbp-50h]
  char v49; // [rsp+40h] [rbp-40h]
  HKEY hKey; // [rsp+48h] [rbp-38h] BYREF
  HKEY v51; // [rsp+50h] [rbp-30h] BYREF
  HKEY v52; // [rsp+58h] [rbp-28h] BYREF
  HKEY v53; // [rsp+60h] [rbp-20h] BYREF
  HKEY v54; // [rsp+68h] [rbp-18h] BYREF
  HKEY v55[2]; // [rsp+70h] [rbp-10h] BYREF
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
      lpData);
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
  v54 = 0LL;
  v7 = Common::RegistryKey::Create(
         (Common::RegistryKey *)&v54,
         HKEY_LOCAL_MACHINE,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Extensions",
         0x20106u,
         lpData,
         lpcbData,
         v43);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v55[0] = 0LL;
    SubKey = Common::RegistryKey::CreateSubKey(
               (Common::RegistryKey *)&v54,
               a2,
               0x20106u,
               v8,
               lpDataa,
               (struct Common::AutoHandleHKEY *)v55,
               v44);
    v9 = SubKey;
    if ( SubKey < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)SubKey,
        (int)lpDatab);
LABEL_32:
      if ( (unsigned __int64)v55[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v55[0]);
      goto LABEL_34;
    }
    RtlAcquireSRWLockExclusive(&stru_180233BE0);
    v53 = 0LL;
    v12 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)v55,
            a3,
            0x20106u,
            v11,
            lpDatab,
            (struct Common::AutoHandleHKEY *)&v53,
            v45);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xCF,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v12,
        (int)lpDatac);
LABEL_74:
      if ( (unsigned __int64)v53 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v53);
      RtlReleaseSRWLockExclusive(&stru_180233BE0);
      goto LABEL_32;
    }
    hKey = 0LL;
    v14 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v53,
            a4,
            0x2011Fu,
            v13,
            lpDatac,
            (struct Common::AutoHandleHKEY *)&hKey,
            v46);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD3,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v14,
        (int)lpDatad);
LABEL_72:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_74;
    }
    v52 = 0LL;
    v16 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v54,
            L"ProgIDs",
            0x20106u,
            v15,
            lpDatad,
            (struct Common::AutoHandleHKEY *)&v52,
            v47);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD7,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v16,
        (int)lpDatae);
LABEL_70:
      if ( (unsigned __int64)v52 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v52);
      goto LABEL_72;
    }
    v51 = 0LL;
    v18 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v52,
            a4,
            0x2011Fu,
            v17,
            lpDatae,
            (struct Common::AutoHandleHKEY *)&v51,
            v48);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xDB,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v18,
        lpDataf);
LABEL_68:
      if ( (unsigned __int64)v51 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v51);
      goto LABEL_70;
    }
    v19 = 0;
    v49 = 0;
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
        v22 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, (const unsigned __int16 *)a1, 0LL, v21);
        v9 = v22;
        if ( v22 < 0 )
        {
          v29 = 234LL;
LABEL_62:
          v28 = (unsigned int)v22;
LABEL_63:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v29,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v28,
            lpDatag);
          if ( v49 )
          {
            v31 = RegDeleteValueW(hKey, (LPCWSTR)a1);
            v32 = v31 < 0;
            if ( v31 > 0 )
            {
              v31 = (unsigned __int16)v31 | 0x80070000;
              v32 = v31 < 0;
            }
            if ( v32 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xE1,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)(unsigned int)v31,
                lpDatah);
          }
          goto LABEL_68;
        }
        v49 = 1;
LABEL_19:
        v23 = RegQueryValueExW(v51, (LPCWSTR)a1, 0LL, 0LL, 0LL, 0LL);
        v9 = v23;
        if ( !v23 || v23 == 234 )
        {
          v19 = 1;
          v9 = 0;
        }
        else
        {
          if ( (unsigned int)(v23 - 2) <= 1 )
          {
LABEL_22:
            v22 = Common::RegistryKey::SetStringValue(
                    (Common::RegistryKey *)&v51,
                    (const unsigned __int16 *)a1,
                    0LL,
                    v24);
            v9 = v22;
            if ( v22 >= 0 )
            {
LABEL_23:
              if ( (unsigned __int64)v51 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v51);
              if ( (unsigned __int64)v52 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v52);
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              if ( (unsigned __int64)v53 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v53);
              RtlReleaseSRWLockExclusive(&stru_180233BE0);
              v9 = 0;
              goto LABEL_32;
            }
            v29 = 243LL;
            goto LABEL_62;
          }
          v30 = v23 < 0;
          if ( v23 <= 0 )
          {
LABEL_57:
            if ( v30 )
            {
              v28 = v9;
              v29 = 240LL;
              goto LABEL_63;
            }
            if ( v19 )
              goto LABEL_23;
            goto LABEL_22;
          }
          v9 = (unsigned __int16)v23 | 0x80070000;
        }
        v30 = (v9 & 0x80000000) != 0;
        goto LABEL_57;
      }
      v27 = Value < 0;
      if ( Value <= 0 )
      {
LABEL_48:
        if ( v27 )
        {
          v28 = v9;
          v29 = 231LL;
          goto LABEL_63;
        }
        if ( v19 )
          goto LABEL_19;
        goto LABEL_17;
      }
      v9 = (unsigned __int16)Value | 0x80070000;
    }
    v27 = (v9 & 0x80000000) != 0;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xC3,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)v7,
    (int)lpDataa);
LABEL_34:
  if ( (unsigned __int64)v54 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v54);
  return v9;
}
