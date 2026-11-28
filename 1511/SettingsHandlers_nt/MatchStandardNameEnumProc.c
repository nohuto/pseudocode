/*
 * XREFs of MatchStandardNameEnumProc @ 0x180221700
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetTimeZoneKey @ 0x18021F09C (GetTimeZoneKey.c)
 *     GetLocalizedName @ 0x180220B7C (GetLocalizedName.c)
 */

__int64 __fastcall MatchStandardNameEnumProc(char *a1, __int64 a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 cchCount2; // [rsp+28h] [rbp-80h]
  HKEY hKey; // [rsp+30h] [rbp-78h] BYREF
  WCHAR String1; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v11[62]; // [rsp+42h] [rbp-66h] BYREF

  v4 = 1;
  v5 = 0;
  if ( (int)GetTimeZoneKey(*(HKEY *)(a2 + 32), (const WCHAR *)a1, &hKey) >= 0 )
  {
    String1 = 0;
    memset_0(v11, 0, sizeof(v11));
    LODWORD(cchCount2) = 32;
    if ( (int)GetLocalizedName(hKey, v6, L"MUI_Std", (const WCHAR *)L"Std", (unsigned __int16 *)&String1, cchCount2) >= 0
      && CompareStringW(0x7Fu, 0, &String1, -1, *(PCNZWCH *)(a2 + 24), -1) == 2 )
    {
      v4 = 0;
      LOBYTE(v5) = (int)StringCchCopyW(*(char **)(a2 + 8), *(int *)(a2 + 16), a1) >= 0;
      *(_DWORD *)a2 = v5;
    }
    RegCloseKey(hKey);
  }
  return v4;
}
