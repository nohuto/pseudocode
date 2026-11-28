/*
 * XREFs of MatchStandardNameEnumProc @ 0x180294620
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     GetTimeZoneKey @ 0x180291F94 (GetTimeZoneKey.c)
 *     StringCchCopyW @ 0x18029212C (StringCchCopyW.c)
 *     GetLocalizedName @ 0x180293AB4 (GetLocalizedName.c)
 */

__int64 __fastcall MatchStandardNameEnumProc(STRSAFE_LPCWSTR pszSrc, __int64 a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  __int64 v6; // rdx
  size_t cchCount2; // [rsp+28h] [rbp-80h]
  HKEY hKey; // [rsp+30h] [rbp-78h] BYREF
  WCHAR String1[32]; // [rsp+40h] [rbp-68h] BYREF

  v4 = 1;
  v5 = 0;
  if ( (int)GetTimeZoneKey(*(HKEY *)(a2 + 32), (const WCHAR *)pszSrc, &hKey) >= 0 )
  {
    memset_0(String1, 0, sizeof(String1));
    LODWORD(cchCount2) = 32;
    if ( (int)GetLocalizedName(hKey, v6, L"MUI_Std", (const WCHAR *)L"Std", (STRSAFE_LPWSTR)String1, cchCount2) >= 0
      && CompareStringW(0x7Fu, 0, String1, -1, *(PCNZWCH *)(a2 + 24), -1) == 2 )
    {
      v4 = 0;
      LOBYTE(v5) = StringCchCopyW(*(STRSAFE_LPWSTR *)(a2 + 8), *(int *)(a2 + 16), pszSrc) >= 0;
      *(_DWORD *)a2 = v5;
    }
    RegCloseKey(hKey);
  }
  return v4;
}
