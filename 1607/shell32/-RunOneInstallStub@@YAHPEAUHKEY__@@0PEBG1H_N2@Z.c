/*
 * XREFs of ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x18009D6AC
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18009D408 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?GetVersionFromString@@YAJPEBGPEAK1@Z @ 0x18009DC88 (-GetVersionFromString@@YAJPEBGPEAK1@Z.c)
 *     Template_zttt @ 0x18018445C (Template_zttt.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?ConfirmUninstall@@YAIPEBG@Z @ 0x1802E9218 (-ConfirmUninstall@@YAIPEBG@Z.c)
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x1802E9338 (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?ShellComponentSetup@@YAXPEBG0@Z @ 0x1802E94F0 (-ShellComponentSetup@@YAXPEBG0@Z.c)
 *     ShellExecuteRegApp @ 0x18055302C (ShellExecuteRegApp.c)
 */

__int64 __fastcall RunOneInstallStub(
        HKEY a1,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        bool a6,
        char a7)
{
  unsigned int v8; // r15d
  int v10; // r13d
  char v11; // al
  int v13; // ebx
  WCHAR *v14; // r12
  unsigned int v15; // ebx
  unsigned int v16; // r14d
  unsigned int v17; // esi
  char v18; // bl
  const WCHAR *v19; // rsi
  int v20; // eax
  int v21; // eax
  int v22; // eax
  bool v23; // [rsp+50h] [rbp-B0h]
  unsigned int v24; // [rsp+54h] [rbp-ACh]
  unsigned int v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v26; // [rsp+5Ch] [rbp-A4h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-A0h]
  unsigned int v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v29; // [rsp+6Ch] [rbp-94h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h]
  HKEY phkResult; // [rsp+78h] [rbp-88h] BYREF
  HKEY hkey; // [rsp+80h] [rbp-80h] BYREF
  __int64 cbData; // [rsp+88h] [rbp-78h] BYREF
  BYTE v34[4]; // [rsp+90h] [rbp-70h] BYREF
  BYTE Data[4]; // [rsp+94h] [rbp-6Ch] BYREF
  BYTE v36[2]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR v37[12]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v38[24]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 v39[28]; // [rsp+F8h] [rbp-8h] BYREF
  BYTE v40[2]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v41[264]; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int16 pvData[264]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  psz2 = a4;
  v8 = 0;
  hKey = a2;
  v24 = 0;
  v10 = 1;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
    return v24;
  LODWORD(cbData) = 4;
  v11 = !a6;
  phkResult = 0LL;
  v23 = !a6;
  if ( a7 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Enabled", 0, (int *)&v25) >= 0 )
    {
      v11 = v25 != 0;
      v23 = v25 != 0;
    }
    else
    {
      v11 = !a6;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    Template_zttt(
      (unsigned __int8)a7,
      (unsigned int)&Shell32_ActiveSetup_RunOneInstallStub_Start,
      (_DWORD)a3,
      a6,
      a7,
      v11);
  LODWORD(cbData) = 520;
  if ( SHQueryValueExW(hkey, L"StubPath", 0LL, (DWORD *)&cbData + 1, pvData, (DWORD *)&cbData)
    || (unsigned int)(HIDWORD(cbData) - 1) > 1 )
  {
    RegCloseKey(hkey);
    return 0LL;
  }
  LODWORD(cbData) = 4;
  if ( !RegQueryValueExW(hkey, L"IsInstalled", 0LL, (LPDWORD)&cbData + 1, Data, (LPDWORD)&cbData)
    && (HIDWORD(cbData) == 4 || cbData == 0x300000004LL) )
  {
    v13 = *(_DWORD *)Data;
  }
  else
  {
    v13 = 1;
    *(_DWORD *)Data = 1;
  }
  memset_0(v41, 0, 0x208uLL);
  if ( v13 )
    SHRegGetStringEx(hkey, 0LL, L"ShellComponent", 2u, v41, 0x104u);
  v14 = String;
  if ( (int)SHLoadRegUIStringW(hkey, L"LocalizedName", String, 260LL) < 0 )
  {
    LODWORD(cbData) = 520;
    if ( SHQueryValueExW(hkey, &pszPath, 0LL, (DWORD *)&cbData + 1, String, (DWORD *)&cbData) || HIDWORD(cbData) != 1 )
    {
      v14 = v41;
      if ( !v41[0] )
        v14 = pvData;
    }
  }
  if ( !*(_DWORD *)Data )
  {
    if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
      goto LABEL_43;
    *(_DWORD *)v34 = 0;
    LODWORD(cbData) = 4;
    if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, (LPDWORD)&cbData + 1, v34, (LPDWORD)&cbData)
      && (HIDWORD(cbData) == 4 || cbData == 0x300000004LL)
      && *(_DWORD *)v34 == 1 )
    {
      goto LABEL_43;
    }
    if ( a5 != -1 && (a5 || *a3 != 62) )
    {
      if ( a5 != 1 )
        goto LABEL_108;
      if ( *a3 == 60 )
      {
LABEL_112:
        v24 = 1;
        goto LABEL_43;
      }
      if ( *a3 == 62 )
      {
LABEL_108:
        if ( a5 != 2 || *a3 != 60 )
        {
          if ( a5 && (a5 != 1 || *a3 != 60) )
            goto LABEL_43;
          goto LABEL_112;
        }
      }
    }
    if ( *(_DWORD *)v34 == 2 || ConfirmUninstall(v14) == 6 )
    {
      IndicateProgress(v14, 0);
      ShellExecuteRegApp(pvData, 10LL);
      RegCloseKey(phkResult);
      phkResult = 0LL;
      RegDeleteKeyExW(a2, a3, 0, 0);
    }
    goto LABEL_43;
  }
  v25 = 0;
  v15 = 0;
  v26 = 0;
  LODWORD(cbData) = 4;
  v16 = 0;
  if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, (LPDWORD)&cbData + 1, v34, (LPDWORD)&cbData)
    || HIDWORD(cbData) != 4 && cbData != 0x300000004LL )
  {
    *(_DWORD *)v34 = 0;
  }
  LODWORD(cbData) = 48;
  if ( RegQueryValueExW(hkey, L"Version", 0LL, (LPDWORD)&cbData + 1, (LPBYTE)v38, (LPDWORD)&cbData)
    || HIDWORD(cbData) != 1
    || (int)GetVersionFromString(v38, &v29, &v28) < 0 )
  {
    v10 = 0;
    v17 = 0;
  }
  else
  {
    v8 = v28;
    v17 = v29;
  }
  LODWORD(cbData) = 20;
  if ( RegQueryValueExW(hkey, L"Locale", 0LL, (LPDWORD)&cbData + 1, v36, (LPDWORD)&cbData) || HIDWORD(cbData) != 1 )
    *(_WORD *)v36 = 0;
  if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
  {
    phkResult = 0LL;
  }
  else
  {
    LODWORD(cbData) = 48;
    if ( !RegQueryValueExW(phkResult, L"Version", 0LL, (LPDWORD)&cbData + 1, (LPBYTE)v39, (LPDWORD)&cbData)
      && HIDWORD(cbData) == 1
      && (int)GetVersionFromString(v39, &v26, &v25) >= 0 )
    {
      v15 = v26;
      v16 = v25;
    }
    if ( *(_WORD *)v36 )
    {
      LODWORD(cbData) = 20;
      if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, (LPDWORD)&cbData + 1, (LPBYTE)v37, (LPDWORD)&cbData)
        && HIDWORD(cbData) == 1
        && !lstrcmpW((LPCWSTR)v36, v37) )
      {
        *(_WORD *)v36 = 0;
      }
    }
    if ( *(_DWORD *)v34 )
    {
      LODWORD(cbData) = 258;
      if ( RegQueryValueExW(phkResult, L"Username", 0LL, (LPDWORD)&cbData + 1, v40, (LPDWORD)&cbData)
        || HIDWORD(cbData) != 1 )
      {
        *(_WORD *)v40 = 0;
      }
    }
  }
  if ( !phkResult || v10 && (v17 > v15 || v17 == v15 && v8 > v16) || *(_WORD *)v36 )
  {
    v19 = psz2;
  }
  else
  {
    if ( !*(_DWORD *)v34 )
      goto LABEL_43;
    v19 = psz2;
    if ( !StrCmpIW((PCWSTR)v40, psz2) )
      goto LABEL_43;
  }
  if ( a5 != -1 && (a5 || *a3 != 60) )
  {
    if ( a5 != 1 )
      goto LABEL_79;
    if ( *a3 == 60 )
      goto LABEL_83;
    if ( *a3 == 62 )
    {
LABEL_79:
      if ( a5 != 2 || *a3 != 62 )
      {
        if ( !a5 )
        {
          v24 = 1;
LABEL_43:
          v18 = v23;
          goto LABEL_44;
        }
        if ( a5 != 1 )
          goto LABEL_43;
LABEL_83:
        v18 = v23;
        if ( *a3 == 62 )
          v24 = 1;
        goto LABEL_44;
      }
    }
  }
  IndicateProgress(v14, 1);
  v18 = v23;
  if ( v23 )
  {
    if ( v41[0] )
      ShellComponentSetup(v41, pvData);
    else
      ShellExecuteRegApp(pvData, 10LL);
  }
  if ( !phkResult )
  {
    RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    if ( !phkResult )
      goto LABEL_46;
  }
  if ( v10 )
  {
    v20 = lstrlenW(v38);
    RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v38, 2 * v20 + 2);
  }
  if ( *(_WORD *)v36 )
  {
    v21 = lstrlenW((LPCWSTR)v36);
    RegSetValueExW(phkResult, L"Locale", 0, 1u, v36, 2 * v21 + 2);
  }
  if ( *(_DWORD *)v34 )
  {
    v22 = lstrlenW(v19);
    RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v19, 2 * v22 + 2);
  }
LABEL_44:
  if ( phkResult )
    RegCloseKey(phkResult);
LABEL_46:
  RegCloseKey(hkey);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    Template_zttt(
      (unsigned __int8)a7,
      (unsigned int)&Shell32_ActiveSetup_RunOneInstallStub_Stop,
      (_DWORD)a3,
      a6,
      a7,
      v18);
  return v24;
}
