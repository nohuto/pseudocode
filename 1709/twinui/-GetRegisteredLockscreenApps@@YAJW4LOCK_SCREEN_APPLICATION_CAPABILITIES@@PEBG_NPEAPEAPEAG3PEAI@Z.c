/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180496E54
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x180491DF0 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801AB3E8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804973CC (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszUserSid,
        bool fGetParentAppIdIfExists,
        wchar_t ***prgpszAppIds,
        wchar_t ***prgpszPackageFullNames,
        unsigned int *pcAppIds)
{
  unsigned int v8; // r14d
  HKEY__ *v9; // r15
  int v10; // ebx
  void *v11; // rcx
  __int64 v12; // r13
  const wchar_t *v13; // rax
  DWORD v14; // edi
  LSTATUS v15; // eax
  char *v16; // rsi
  LSTATUS v17; // eax
  unsigned int v18; // eax
  bool v19; // r13
  LSTATUS v20; // eax
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  LPVOID *v23; // rdi
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int dwAppOrder; // [rsp+60h] [rbp-A0h] BYREF
  bool v27; // [rsp+64h] [rbp-9Ch]
  HKEY__ *hKey; // [rsp+68h] [rbp-98h] BYREF
  unsigned int cNotificationApps; // [rsp+70h] [rbp-90h] BYREF
  char *cchAppId; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *pszSid; // [rsp+80h] [rbp-80h] BYREF
  wchar_t ***v32; // [rsp+88h] [rbp-78h]
  unsigned int *v33; // [rsp+90h] [rbp-70h]
  WCHAR szAppId[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szNotificationKeyPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *prgpszAppIds = 0LL;
  v32 = prgpszAppIds;
  v27 = fGetParentAppIdIfExists;
  v33 = pcAppIds;
  *pcAppIds = 0;
  if ( type == LSAC_TILE )
  {
    v8 = 1;
  }
  else if ( type == LSAC_BADGE )
  {
    v8 = 7;
  }
  else
  {
    v8 = type == LSAC_ALARM;
  }
  v9 = 0LL;
  if ( !prgpszPackageFullNames )
    goto LABEL_11;
  *prgpszPackageFullNames = 0LL;
  hKey = 0LL;
  if ( is_mul_ok(v8, 8uLL) )
  {
    v10 = CTCoAllocPolicy::Alloc((void *)v8, 1, 8LL * v8, (void **)&hKey);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v9 = hKey;
LABEL_11:
    v10 = ValidateParams(type, pszUserSid, &pszSid);
    if ( v10 < 0 )
    {
LABEL_70:
      CoTaskMemFree_0(v9);
      return (unsigned int)v10;
    }
    cchAppId = 0LL;
    v12 = v8;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v10 = -2147024362;
LABEL_69:
      LocalFree(pszSid);
      goto LABEL_70;
    }
    v10 = CTCoAllocPolicy::Alloc(v11, 1, 8LL * v8, (void **)&cchAppId);
    if ( v10 < 0 )
      goto LABEL_69;
    if ( type == LSAC_TILE )
    {
      v13 = (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( type == LSAC_BADGE )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( type != LSAC_ALARM )
        v13 = L"BadKey";
    }
    v14 = 0;
    v10 = StringCchPrintfW(szNotificationKeyPath, 0x104uLL, L"%s\\%s", pszSid, v13);
    if ( v10 < 0 )
    {
      v16 = cchAppId;
    }
    else
    {
      v15 = RegOpenKeyExW(HKEY_USERS, szNotificationKeyPath, 0, 0x20019u, &hKey);
      v10 = v15;
      if ( v15 > 0 )
        v10 = (unsigned __int16)v15 | 0x80070000;
      v16 = cchAppId;
      if ( v10 < 0 )
      {
        if ( v10 == -2147024894 )
          v10 = 0;
      }
      else
      {
        v17 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cNotificationApps, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        v10 = v17;
        if ( v17 > 0 )
          v10 = (unsigned __int16)v17 | 0x80070000;
        if ( v10 >= 0 )
        {
          v18 = cNotificationApps;
          if ( cNotificationApps )
          {
            v19 = v27;
            while ( 1 )
            {
              if ( v14 >= v18 || v14 >= v8 )
              {
LABEL_53:
                v12 = v8;
                goto LABEL_54;
              }
              LODWORD(cchAppId) = 260;
              v20 = SHEnumKeyExW(hKey, v14, szAppId, (LPDWORD)&cchAppId);
              v10 = v20;
              if ( v20 > 0 )
                v10 = (unsigned __int16)v20 | 0x80070000;
              if ( v10 >= 0 && SHRegGetDWORD(hKey, szAppId, L"UiOrder", &dwAppOrder) >= 0 )
              {
                v21 = dwAppOrder;
                if ( dwAppOrder < v8 && !*(_QWORD *)&v16[8 * dwAppOrder] )
                  break;
              }
LABEL_51:
              ++v14;
              if ( v10 < 0 )
                goto LABEL_53;
              v18 = cNotificationApps;
            }
            if ( prgpszPackageFullNames )
            {
              v10 = SHRegAllocData(hKey, szAppId, L"PackageFullName", 2u, (void **)v9 + dwAppOrder);
              v21 = dwAppOrder;
            }
            if ( v10 < 0 )
            {
LABEL_48:
              if ( v10 == -2147024894 )
              {
                CoTaskMemFree_0(*(LPVOID *)&v16[8 * (unsigned int)v21]);
                v10 = 0;
                *(_QWORD *)&v16[8 * dwAppOrder] = 0LL;
                if ( prgpszPackageFullNames )
                {
                  CoTaskMemFree_0(*((LPVOID *)v9 + dwAppOrder));
                  *((_QWORD *)v9 + dwAppOrder) = 0LL;
                }
              }
              goto LABEL_51;
            }
            if ( v19 )
            {
              v10 = SHRegAllocData(hKey, szAppId, L"ParentAppId", 2u, (void **)&v16[8 * v21]);
              if ( v10 >= 0 )
              {
LABEL_47:
                LODWORD(v21) = dwAppOrder;
                goto LABEL_48;
              }
              v21 = dwAppOrder;
            }
            v22 = -1LL;
            do
              ++v22;
            while ( szAppId[v22] );
            v10 = _AllocStringWorker<CTCoAllocPolicy>(
                    &v16[8 * v21],
                    0,
                    szAppId,
                    v22,
                    (unsigned __int64)phkResult,
                    (wchar_t **)&v16[8 * v21]);
            goto LABEL_47;
          }
        }
LABEL_54:
        RegCloseKey(hKey);
      }
      if ( v10 < 0 )
      {
        if ( v8 )
        {
          v23 = (LPVOID *)v9;
          do
          {
            CoTaskMemFree_0(*(LPVOID *)((char *)v23 + v16 - (char *)v9));
            if ( prgpszPackageFullNames )
              CoTaskMemFree_0(*v23);
            ++v23;
            --v12;
          }
          while ( v12 );
        }
      }
      else
      {
        *v32 = (wchar_t **)v16;
        *v33 = v8;
        if ( prgpszPackageFullNames )
          *prgpszPackageFullNames = (wchar_t **)v9;
        v16 = 0LL;
        v9 = 0LL;
      }
    }
    CoTaskMemFree_0(v16);
    goto LABEL_69;
  }
  return (unsigned int)-2147024362;
}
