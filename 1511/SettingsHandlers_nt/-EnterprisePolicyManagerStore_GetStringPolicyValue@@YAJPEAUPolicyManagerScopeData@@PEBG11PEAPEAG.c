/*
 * XREFs of ?EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG@Z @ 0x180214D8C
 * Callers:
 *     ?PolicyHelperGetString@@YAJPEBG00PEAPEAG@Z @ 0x180213EF8 (-PolicyHelperGetString@@YAJPEBG00PEAPEAG@Z.c)
 *     ?EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180215E0C (-EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtag.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?GetCoTaskMemAllocRegistryString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180215808 (-GetCoTaskMemAllocRegistryString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180215C60 (-RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall EnterprisePolicyManagerStore_GetStringPolicyValue(
        struct PolicyManagerScopeData *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  const unsigned __int16 *v5; // r14
  BYTE *v8; // r12
  int Dword; // ebx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  signed int v13; // ebx
  bool v14; // cc
  SIZE_T v15; // rcx
  BYTE *v16; // rax
  BYTE *v17; // rdi
  LSTATUS v18; // eax
  bool v19; // cc
  LSTATUS v20; // eax
  SIZE_T v21; // rcx
  BYTE *v22; // rax
  BYTE *v23; // rdi
  void *v24; // r15
  const unsigned __int16 *v25; // rdx
  LSTATUS v26; // eax
  int v27; // eax
  LSTATUS v28; // eax
  bool v29; // cc
  SIZE_T v30; // rcx
  BYTE *v31; // rax
  BYTE *v32; // rdi
  LSTATUS v33; // eax
  _BYTE v35[32]; // [rsp+0h] [rbp-100h] BYREF
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v39; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v41; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v42; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 **v43; // [rsp+60h] [rbp-A0h]
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v45[528]; // [rsp+280h] [rbp+180h] BYREF

  v43 = a5;
  v5 = a4;
  v39 = 0LL;
  v41 = 0;
  pv = 0LL;
  v8 = 0LL;
  v42 = 0;
  SubKey[0] = 0;
  v45[0] = 0;
  v45[264] = 0;
  if ( !a4 || !a5 || !a3 || !a1 )
    goto LABEL_96;
  Dword = StringCchPrintfW(
            (unsigned __int16 *)SubKey,
            260LL,
            L"Software\\Microsoft\\PolicyManager\\default\\%s\\%s",
            a3,
            a4);
  if ( Dword >= 0 )
  {
    hKey = 0LL;
    v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
    Dword = v10;
    if ( v10 > 0 )
      Dword = (unsigned __int16)v10 | 0x80070000;
    if ( Dword >= 0 )
    {
      Dword = RegistryGetDwordEx(hKey, L"PolicyType", &v41);
      RegCloseKey(hKey);
      if ( Dword >= 0 )
      {
        hKey = 0LL;
        v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
        Dword = v11;
        if ( v11 > 0 )
          Dword = (unsigned __int16)v11 | 0x80070000;
        if ( Dword >= 0 )
        {
          Dword = RegistryGetDwordEx(hKey, L"MergeAlgorithm", &v42);
          RegCloseKey(hKey);
          if ( Dword >= 0 )
          {
            if ( v41 != 1 )
              return (unsigned int)-2147418113;
            Type = 1;
            hKey = 0LL;
            cbData = 0;
            if ( v35 == (_BYTE *)-88LL || v35 == (_BYTE *)-112LL || !L"RegKeyPathRedirect" )
              goto LABEL_62;
            v12 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
            v13 = v12;
            v14 = v12 <= 0;
            if ( v12
              || (v12 = RegQueryValueExW(hKey, L"RegKeyPathRedirect", 0LL, &Type, 0LL, &cbData),
                  v13 = v12,
                  v14 = v12 <= 0,
                  v12) )
            {
              if ( !v14 )
                v13 = (unsigned __int16)v12 | 0x80070000;
            }
            else if ( Type == 1 )
            {
              v15 = cbData + 2;
              if ( (unsigned int)v15 < cbData )
              {
                cbData = -1;
                v13 = -2147024362;
              }
              else
              {
                cbData += 2;
                v13 = 0;
                v16 = (BYTE *)CoTaskMemAlloc(v15);
                v17 = v16;
                if ( v16 )
                {
                  memset_0(v16, 0, cbData);
                  v20 = RegQueryValueExW(hKey, L"RegKeyPathRedirect", 0LL, &Type, v17, &cbData);
                  if ( v20 )
                  {
                    if ( v20 > 0 )
                      v13 = (unsigned __int16)v20 | 0x80070000;
                    else
                      v13 = v20;
                  }
                  else
                  {
                    v39 = v17;
                    v17 = 0LL;
                  }
                  if ( v17 )
                    CoTaskMemFree(v17);
                }
                else
                {
                  v13 = -2147024882;
                }
              }
            }
            else
            {
              v13 = -2147418113;
            }
            if ( hKey )
              RegCloseKey(hKey);
            if ( v13 < 0 )
            {
LABEL_62:
              v27 = StringCchPrintfW(
                      v45,
                      260LL,
                      L"Software\\Microsoft\\PolicyManager\\current\\%s\\%s",
                      *((_QWORD *)a1 + 2),
                      a3);
              v24 = v39;
              Dword = v27;
              if ( v27 < 0 )
              {
LABEL_98:
                if ( v24 )
                  CoTaskMemFree(v24);
                if ( v8 )
                  CoTaskMemFree(v8);
                return (unsigned int)Dword;
              }
              v25 = v45;
LABEL_64:
              Dword = GetCoTaskMemAllocRegistryString(
                        (HKEY)((*((_DWORD *)a1 + 8) != 0) - 0x7FFFFFFFLL),
                        v25,
                        v5,
                        (unsigned __int16 **)&pv);
              if ( Dword != -2147024894 )
                goto LABEL_92;
              Type = 1;
              hKey = 0LL;
              cbData = 0;
              if ( &pv && v35 != (_BYTE *)-112LL && L"Value" )
              {
                v28 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
                Dword = v28;
                v29 = v28 <= 0;
                if ( v28
                  || (v28 = RegQueryValueExW(hKey, L"Value", 0LL, &Type, 0LL, &cbData), Dword = v28, v29 = v28 <= 0, v28) )
                {
                  if ( !v29 )
                    Dword = (unsigned __int16)v28 | 0x80070000;
                }
                else if ( Type == 1 )
                {
                  v30 = cbData + 2;
                  if ( (unsigned int)v30 < cbData )
                  {
                    cbData = -1;
                    Dword = -2147024362;
                  }
                  else
                  {
                    cbData += 2;
                    Dword = 0;
                    v31 = (BYTE *)CoTaskMemAlloc(v30);
                    v32 = v31;
                    if ( v31 )
                    {
                      memset_0(v31, 0, cbData);
                      v33 = RegQueryValueExW(hKey, L"Value", 0LL, &Type, v32, &cbData);
                      if ( v33 )
                      {
                        if ( v33 > 0 )
                          Dword = (unsigned __int16)v33 | 0x80070000;
                        else
                          Dword = v33;
                      }
                      else
                      {
                        pv = v32;
                        v32 = 0LL;
                      }
                      if ( v32 )
                        CoTaskMemFree(v32);
                    }
                    else
                    {
                      Dword = -2147024882;
                    }
                  }
                }
                else
                {
                  Dword = -2147418113;
                }
                if ( hKey )
                  RegCloseKey(hKey);
                if ( Dword == -2147024894 )
                {
                  pv = CoTaskMemAlloc(2uLL);
                  if ( !pv )
                  {
                    Dword = -2147024882;
                    goto LABEL_98;
                  }
                  Dword = 0;
                  *(_WORD *)pv = 0;
LABEL_92:
                  *v43 = (unsigned __int16 *)pv;
                  goto LABEL_98;
                }
                if ( Dword >= 0 )
                  goto LABEL_92;
              }
              else
              {
                Dword = -2147024809;
              }
              if ( pv )
                CoTaskMemFree(pv);
              goto LABEL_98;
            }
            Type = 1;
            hKey = 0LL;
            cbData = 0;
            if ( v35 != (_BYTE *)-88LL && L"RegValueNameRedirect" )
            {
              v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20119u, &hKey);
              Dword = v18;
              v19 = v18 <= 0;
              if ( v18
                || (v18 = RegQueryValueExW(hKey, L"RegValueNameRedirect", 0LL, &Type, 0LL, &cbData),
                    Dword = v18,
                    v19 = v18 <= 0,
                    v18) )
              {
                if ( !v19 )
                  Dword = (unsigned __int16)v18 | 0x80070000;
              }
              else if ( Type == 1 )
              {
                v21 = cbData + 2;
                if ( (unsigned int)v21 < cbData )
                {
                  cbData = -1;
                  Dword = -2147024362;
                }
                else
                {
                  cbData += 2;
                  Dword = 0;
                  v22 = (BYTE *)CoTaskMemAlloc(v21);
                  v23 = v22;
                  if ( v22 )
                  {
                    memset_0(v22, 0, cbData);
                    v26 = RegQueryValueExW(hKey, L"RegValueNameRedirect", 0LL, &Type, v23, &cbData);
                    if ( v26 )
                    {
                      if ( v26 > 0 )
                        Dword = (unsigned __int16)v26 | 0x80070000;
                      else
                        Dword = v26;
                    }
                    else
                    {
                      v8 = v23;
                      v23 = 0LL;
                    }
                    if ( v23 )
                      CoTaskMemFree(v23);
                  }
                  else
                  {
                    Dword = -2147024882;
                  }
                }
              }
              else
              {
                Dword = -2147418113;
              }
              if ( hKey )
                RegCloseKey(hKey);
              if ( Dword >= 0 )
              {
                v24 = v39;
                v5 = (const unsigned __int16 *)v8;
                v25 = (const unsigned __int16 *)v39;
                goto LABEL_64;
              }
LABEL_97:
              v24 = v39;
              goto LABEL_98;
            }
LABEL_96:
            Dword = -2147024809;
            goto LABEL_97;
          }
        }
      }
    }
  }
  return (unsigned int)Dword;
}
