/*
 * XREFs of ?GetCoTaskMemAllocRegistryBinary@@YAJPEAUHKEY__@@PEBG1PEAPEAEPEAK@Z @ 0x180215690
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAEPEAK@Z @ 0x18021447C (-EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAE.c)
 *     ?EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180214AF8 (-EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeDat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCoTaskMemAllocRegistryBinary(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  BYTE *v6; // rdi
  unsigned int *v9; // rsi
  LSTATUS v10; // eax
  bool v11; // cc
  DWORD v12; // eax
  LSTATUS v13; // eax
  DWORD Type; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF

  v5 = 0;
  Type = 1;
  hKey = 0LL;
  v6 = 0LL;
  cbData = 0;
  if ( !a1 )
    return (unsigned int)-2147024809;
  if ( !a2 || !a3 || !a4 || (v9 = a5) == 0LL )
  {
    v5 = -2147024809;
    goto LABEL_24;
  }
  v10 = RegOpenKeyExW(a1, a2, 0, 0x20119u, &hKey);
  v11 = v10 <= 0;
  if ( v10 || (v10 = RegQueryValueExW(hKey, a3, 0LL, &Type, 0LL, &cbData), v11 = v10 <= 0, v10) )
  {
    if ( v11 )
      v5 = v10;
    else
      v5 = (unsigned __int16)v10 | 0x80070000;
  }
  else
  {
    if ( Type != 3 )
    {
      v5 = -2147418113;
      goto LABEL_26;
    }
    v12 = cbData;
    if ( cbData )
    {
      v6 = (BYTE *)CoTaskMemAlloc(cbData);
      if ( !v6 )
      {
        v5 = -2147024882;
        goto LABEL_26;
      }
      v13 = RegQueryValueExW(hKey, a3, 0LL, &Type, v6, &cbData);
      if ( v13 )
      {
        if ( v13 > 0 )
          v5 = (unsigned __int16)v13 | 0x80070000;
        else
          v5 = v13;
LABEL_24:
        if ( v6 )
          CoTaskMemFree(v6);
        goto LABEL_26;
      }
      v12 = cbData;
    }
    cbData = 0;
    *a4 = v6;
    *v9 = v12;
  }
LABEL_26:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
