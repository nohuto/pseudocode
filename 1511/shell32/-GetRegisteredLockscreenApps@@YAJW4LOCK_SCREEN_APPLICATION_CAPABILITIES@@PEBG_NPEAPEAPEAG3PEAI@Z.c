/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180531228
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x18052C030 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1805317C0 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        unsigned int a1,
        __int64 a2,
        char a3,
        char **a4,
        HKEY *a5,
        unsigned int *a6)
{
  unsigned int v8; // r14d
  HKEY v9; // r15
  int v10; // ebx
  void *v11; // rcx
  __int64 v12; // r13
  const wchar_t *v13; // rax
  DWORD v14; // edi
  LSTATUS v15; // eax
  char *v16; // rsi
  LSTATUS v17; // eax
  DWORD v18; // eax
  char v19; // r13
  LSTATUS v20; // eax
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  LPVOID *v23; // rdi
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int v26; // [rsp+60h] [rbp-A0h] BYREF
  char v27; // [rsp+64h] [rbp-9Ch]
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  DWORD pcchName[2]; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp-80h] BYREF
  char **v32; // [rsp+88h] [rbp-78h]
  unsigned int *v33; // [rsp+90h] [rbp-70h]
  WCHAR pszName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *a4 = 0LL;
  v32 = a4;
  v27 = a3;
  v33 = a6;
  *a6 = 0;
  if ( a1 == 1 )
  {
    v8 = 1;
  }
  else if ( a1 == 2 )
  {
    v8 = 7;
  }
  else
  {
    v8 = a1 == 16;
  }
  v9 = 0LL;
  if ( !a5 )
    goto LABEL_11;
  *a5 = 0LL;
  hKey = 0LL;
  if ( is_mul_ok(v8, 8uLL) )
  {
    v10 = CTCoAllocPolicy::Alloc((void *)v8, 1, 8LL * v8, (void **)&hKey);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v9 = hKey;
LABEL_11:
    v10 = ValidateParams(a1, a2, &hMem);
    if ( v10 < 0 )
    {
LABEL_71:
      CoTaskMemFree(v9);
      return (unsigned int)v10;
    }
    *(_QWORD *)pcchName = 0LL;
    v12 = v8;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v10 = -2147024362;
LABEL_70:
      LocalFree(hMem);
      goto LABEL_71;
    }
    v10 = CTCoAllocPolicy::Alloc(v11, 1, 8LL * v8, (void **)pcchName);
    if ( v10 < 0 )
      goto LABEL_70;
    if ( a1 == 1 )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a1 == 2 )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a1 != 16 )
        v13 = L"BadKey";
    }
    v14 = 0;
    v10 = StringCchPrintfW(SubKey, 260LL, L"%s\\%s", hMem, v13);
    if ( v10 < 0 )
    {
      v16 = *(char **)pcchName;
    }
    else
    {
      v15 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
      v10 = v15;
      if ( v15 > 0 )
        v10 = (unsigned __int16)v15 | 0x80070000;
      v16 = *(char **)pcchName;
      if ( v10 < 0 )
      {
        if ( v10 == -2147024894 )
          v10 = 0;
      }
      else
      {
        v17 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        v10 = v17;
        if ( v17 > 0 )
          v10 = (unsigned __int16)v17 | 0x80070000;
        if ( v10 >= 0 )
        {
          v18 = cSubKeys;
          if ( cSubKeys )
          {
            v19 = v27;
            while ( 1 )
            {
              if ( v14 >= v18 || v14 >= v8 )
              {
LABEL_54:
                v12 = v8;
                goto LABEL_55;
              }
              pcchName[0] = 260;
              v20 = SHEnumKeyExW(hKey, v14, pszName, pcchName);
              v10 = v20;
              if ( v20 > 0 )
                v10 = (unsigned __int16)v20 | 0x80070000;
              if ( v10 >= 0 && SHRegGetDWORDW(hKey, pszName, L"UiOrder", &v26) >= 0 )
              {
                v21 = v26;
                if ( v26 < v8 && !*(_QWORD *)&v16[8 * v26] )
                  break;
              }
LABEL_52:
              ++v14;
              if ( v10 < 0 )
                goto LABEL_54;
              v18 = cSubKeys;
            }
            if ( a5 )
            {
              v10 = SHRegAllocDataW(hKey, pszName, L"PackageFullName", 2u, (LPVOID *)v9 + v26, 0LL);
              v21 = v26;
            }
            if ( v10 < 0 )
            {
LABEL_48:
              if ( v10 == -2147024894 )
              {
                CoTaskMemFree(*(LPVOID *)&v16[8 * (unsigned int)v21]);
                *(_QWORD *)&v16[8 * v26] = 0LL;
                if ( a5 )
                {
                  CoTaskMemFree(*((LPVOID *)v9 + v26));
                  *((_QWORD *)v9 + v26) = 0LL;
                }
                v10 = 0;
              }
              goto LABEL_52;
            }
            if ( v19 )
            {
              v10 = SHRegAllocDataW(hKey, pszName, L"ParentAppId", 2u, (LPVOID *)&v16[8 * v21], 0LL);
              if ( v10 >= 0 )
              {
LABEL_47:
                LODWORD(v21) = v26;
                goto LABEL_48;
              }
              v21 = v26;
            }
            v22 = -1LL;
            do
              ++v22;
            while ( pszName[v22] );
            v10 = _AllocStringWorker<CTCoAllocPolicy>(
                    (__int64)&v16[8 * v21],
                    0LL,
                    pszName,
                    v22,
                    (__int64)phkResult,
                    (char **)&v16[8 * v21]);
            goto LABEL_47;
          }
        }
LABEL_55:
        RegCloseKey(hKey);
      }
      if ( v10 < 0 )
      {
        if ( v8 )
        {
          v23 = (LPVOID *)v9;
          do
          {
            CoTaskMemFree(*(LPVOID *)((char *)v23 + v16 - (char *)v9));
            if ( a5 )
              CoTaskMemFree(*v23);
            ++v23;
            --v12;
          }
          while ( v12 );
        }
      }
      else
      {
        *v32 = v16;
        *v33 = v8;
        if ( a5 )
          *a5 = v9;
        v16 = 0LL;
        v9 = 0LL;
      }
    }
    CoTaskMemFree(v16);
    goto LABEL_70;
  }
  return (unsigned int)-2147024362;
}
