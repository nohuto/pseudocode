/*
 * XREFs of ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318F8C
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318DFC (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     IsNonEnumPolicySet @ 0x1803192F0 (IsNonEnumPolicySet.c)
 */

void __fastcall CCLSIDInfoCache::_LoadValuesFromRegistry(CCLSIDInfoCache *this, const GUID *a2)
{
  int v3; // esi
  LPCWSTR *v4; // rdi
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwszKey[256]; // [rsp+90h] [rbp-70h] BYREF

  if ( (int)SHRegGetCLSIDKey(a2, L"ShellFolder", 0LL, 0LL, 1, &hkey) >= 0 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) && pcbData == 4 )
    {
      *(_DWORD *)&a2[1].Data2 = pvData;
      a2[1].Data1 = 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"CallForAttributes", 0LL, 0LL, &pvData, &pcbData) )
    {
      a2[1].Data1 |= 2u;
      if ( pcbData == 4 )
        *(_DWORD *)a2[1].Data4 = pvData;
      else
        a2[1].Data1 |= 4u;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"RestrictedAttributes", 0LL, 0LL, &pvData, &pcbData) && pcbData == 4 )
      *(_DWORD *)&a2[1].Data4[4] = pvData;
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"FolderValueFlags", 0LL, 0LL, &pvData, &pcbData) )
    {
      v3 = 0;
      v4 = (LPCWSTR *)&unk_1805B4190;
      do
      {
        if ( !SHQueryValueExW(hkey, v4[1], 0LL, 0LL, 0LL, 0LL) )
          *(_DWORD *)&a2[2].Data2 |= *(_DWORD *)v4;
        ++v3;
        v4 += 2;
      }
      while ( (unsigned __int64)v3 < 0x16 );
    }
    else
    {
      *(_DWORD *)&a2[2].Data2 = pvData;
    }
    RegCloseKey(hkey);
  }
  if ( StringFromGUID2(a2, sz, 39)
    && (int)StringCchPrintfW(
              pwszKey,
              256LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
              sz) >= 0 )
  {
    pvData = 4;
    SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 24, 0LL, (void *)&a2[2], &pvData);
  }
  if ( (unsigned int)IsNonEnumPolicySet(a2) )
    a2[1].Data1 |= 8u;
}
