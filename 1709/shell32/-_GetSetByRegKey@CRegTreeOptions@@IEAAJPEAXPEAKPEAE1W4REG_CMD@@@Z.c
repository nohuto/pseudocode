/*
 * XREFs of ?_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x18032F164
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x18032FBD8 (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LSTATUS __fastcall CRegTreeOptions::_GetSetByRegKey(__int64 a1, void *a2, DWORD *a3, _DWORD *a4, DWORD *a5, int a6)
{
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  __int64 v13; // rcx
  LSTATUS result; // eax
  WCHAR *v15; // rdi
  LSTATUS v16; // ebx
  HLOCAL v17; // rdi
  DWORD v18; // eax
  HLOCAL v19; // rdi
  DWORD v20; // [rsp+50h] [rbp-B0h]
  DWORD v21; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v22; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-8Ch] BYREF
  BOOL v27; // [rsp+78h] [rbp-88h] BYREF
  int pvData; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp-80h] BYREF
  DWORD dwDisposition[3]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszValue[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v32[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR SubKey[264]; // [rsp+4B0h] [rbp+3B0h] BYREF

  pvData = -1;
  v20 = *a5;
  pcbData = 4;
  v10 = SHRegQueryUSValueW(a2, L"Mask", 0LL, &pvData, &pcbData, 0, 0LL, 0);
  pcbData = 4;
  v27 = v10 == 0;
  v22 = 0;
  v11 = SHRegQueryUSValueW(a2, L"Offset", 0LL, &v22, &pcbData, 0, 0LL, 0);
  pcbData = 4;
  cbData = v11 == 0;
  hKey = HKEY_CURRENT_USER;
  v12 = SHRegQueryUSValueW(a2, L"HKeyRoot", 0LL, &hKey, &pcbData, 0, 0LL, 0);
  v13 = (int)hKey;
  if ( v12 )
    v13 = -2147483647LL;
  hKey = (HKEY)v13;
  pcbData = 520;
  result = SHRegQueryUSValueW(a2, L"RegPath", 0LL, v32, &pcbData, 0, 0LL, 0);
  if ( !result )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      if ( (int)StringCchPrintfW(SubKey, 260LL, v32) < 0 )
        return 122;
      v15 = SubKey;
    }
    else
    {
      v15 = v32;
    }
    pcbData = 520;
    v16 = SHRegQueryUSValueW(a2, L"ValueName", 0LL, pszValue, &pcbData, 0, 0LL, 0);
    if ( v16 )
      goto LABEL_47;
    v16 = RegCreateKeyExW(hKey, v15, 0, 0LL, 0, a6 != 0 ? 1 : 3, 0LL, &phkResult, dwDisposition);
    if ( v16 )
      goto LABEL_47;
    if ( a6 )
    {
      if ( a6 == 1 )
      {
        if ( !cbData )
        {
          v16 = SHQueryValueExW(phkResult, pszValue, 0LL, a3, a4, a5);
LABEL_27:
          if ( !v16 && v27 )
          {
            if ( *a5 < 4 )
              v16 = 234;
            else
              *a4 &= pvData;
          }
          goto LABEL_46;
        }
        v16 = SHQueryValueExW(phkResult, pszValue, 0LL, 0LL, 0LL, &v21);
        if ( !v16 )
        {
          v17 = LocalAlloc(0x40u, v21);
          if ( v17 )
          {
            v16 = SHQueryValueExW(phkResult, pszValue, 0LL, a3, v17, &v21);
            if ( !v16 )
            {
              if ( *a5 < 4 )
              {
                v16 = 234;
              }
              else
              {
                if ( v22 >= v21 >> 2 )
                  *a4 = 0;
                else
                  *a4 = *((_DWORD *)v17 + v22);
                v16 = 0;
              }
              *a5 = 4;
            }
            LocalFree(v17);
          }
          else
          {
            v16 = 8;
          }
          goto LABEL_27;
        }
      }
    }
    else
    {
      if ( cbData || v27 )
      {
        v16 = SHQueryValueExW(phkResult, pszValue, 0LL, 0LL, 0LL, &v21);
        if ( v16 == 2 )
        {
          cbData = 4;
          v16 = SHRegQueryUSValueW(a2, L"DefaultValue", &pdwType, &v27, &cbData, 0, 0LL, 0);
          if ( v16 )
            goto LABEL_46;
          v16 = SHSetValueW(phkResult, 0LL, pszValue, pdwType, &v27, cbData);
          v18 = cbData;
          v21 = cbData;
        }
        else
        {
          v18 = v21;
        }
        if ( !v16 )
        {
          v19 = LocalAlloc(0x40u, v18);
          if ( v19 )
          {
            v16 = SHQueryValueExW(phkResult, pszValue, 0LL, a3, v19, &v21);
            if ( !v16 && v22 < v21 >> 2 )
            {
              *((_DWORD *)v19 + v22) &= ~pvData;
              *((_DWORD *)v19 + v22) |= *a4;
              v16 = SHSetValueW(phkResult, 0LL, pszValue, *a3, v19, v21);
            }
            LocalFree(v19);
          }
          else
          {
            v16 = 8;
          }
        }
        goto LABEL_46;
      }
      v16 = SHSetValueW(phkResult, 0LL, pszValue, *a3, a4, *a5);
    }
LABEL_46:
    RegCloseKey(phkResult);
LABEL_47:
    if ( a6 == 1 )
    {
      if ( v16 )
      {
        *a5 = v20;
        return SHRegQueryUSValueW(a2, L"DefaultValue", a3, a4, a5, 0, 0LL, 0);
      }
    }
    return v16;
  }
  if ( a6 == 1 )
    return SHRegQueryUSValueW(a2, L"DefaultValue", a3, a4, a5, 0, 0LL, 0);
  return result;
}
