/*
 * XREFs of ?PathIsNotMalicious@@YAJPEBG@Z @ 0x1801BC150
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1801BC2B4 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801BC8A8 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall PathIsNotMalicious(const wchar_t *pszFilePath)
{
  int v2; // edi
  char v3; // si
  bool v4; // bl
  __int64 v5; // rcx
  wchar_t szAllowedChars[32]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = 1;
  do
  {
    v5 = pszFilePath[v2];
    if ( !(_WORD)v5 )
      break;
    if ( !(unsigned int)PathIsValidCharW(v5, 508LL) )
    {
      if ( !v3 )
      {
        memset_0(szAllowedChars, 0, sizeof(szAllowedChars));
        SHRegGetStringEx(
          (HKEY__ *)0xFFFFFFFF80000002LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation",
          L"AllowedReservedCharacters",
          2,
          szAllowedChars,
          0x20u);
        v3 = 1;
      }
      v4 = StrChrIW(szAllowedChars, pszFilePath[v2]) != 0LL;
    }
    ++v2;
  }
  while ( v4 );
  return !v4 ? 0x800700A1 : 0;
}
