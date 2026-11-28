/*
 * XREFs of ?GetCoTaskMemAllocRegistryString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180215808
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG@Z @ 0x180214D8C (-EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG.c)
 *     ?GetCurrentDWORDValue@@YAJPEAUPolicyManagerScopeData@@PEBG1KPEAK@Z @ 0x1802161C4 (-GetCurrentDWORDValue@@YAJPEAUPolicyManagerScopeData@@PEBG1KPEAK@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

__int64 __fastcall GetCoTaskMemAllocRegistryString(HKEY a1, const WCHAR *a2, const WCHAR *a3, BYTE **a4)
{
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  bool v8; // cc
  SIZE_T v9; // rcx
  BYTE *v10; // rax
  BYTE *v11; // rdi
  LSTATUS v12; // eax
  DWORD Type; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF

  hKey = 0LL;
  cbData = 0;
  Type = 1;
  if ( a1 && a4 && a2 && a3 )
  {
    v7 = RegOpenKeyExW(a1, a2, 0, 0x20119u, &hKey);
    v6 = v7;
    v8 = v7 <= 0;
    if ( v7 || (v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, 0LL, &cbData), v6 = v7, v8 = v7 <= 0, v7) )
    {
      if ( !v8 )
        v6 = (unsigned __int16)v7 | 0x80070000;
    }
    else if ( Type == 1 )
    {
      v9 = cbData + 2;
      if ( (unsigned int)v9 < cbData )
      {
        cbData = -1;
        v6 = -2147024362;
      }
      else
      {
        cbData += 2;
        v6 = 0;
        v10 = (BYTE *)CoTaskMemAlloc(v9);
        v11 = v10;
        if ( v10 )
        {
          memset_0(v10, 0, cbData);
          v12 = RegQueryValueExW(hKey, a3, 0LL, &Type, v11, &cbData);
          if ( v12 )
          {
            if ( v12 > 0 )
              v6 = (unsigned __int16)v12 | 0x80070000;
            else
              v6 = v12;
          }
          else
          {
            *a4 = v11;
            v11 = 0LL;
          }
          if ( v11 )
            CoTaskMemFree(v11);
        }
        else
        {
          v6 = -2147024882;
        }
      }
    }
    else
    {
      v6 = -2147418113;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
