/*
 * XREFs of ?PathIsNotMalicious@@YAJPEBG@Z @ 0x1802C4350
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802C44AC (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall PathIsNotMalicious(const unsigned __int16 *a1)
{
  int v2; // edi
  char v3; // si
  bool v4; // bl
  __int64 v5; // rcx
  WCHAR pszStart[32]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = 1;
  do
  {
    v5 = a1[v2];
    if ( !(_WORD)v5 )
      break;
    if ( !(unsigned int)PathIsValidCharW(v5, 508LL) )
    {
      if ( !v3 )
      {
        memset_0(pszStart, 0, sizeof(pszStart));
        SHRegGetStringEx(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation",
          (const WCHAR *)L"AllowedReservedCharacters",
          2u,
          (unsigned __int16 *)pszStart,
          0x20u);
        v3 = 1;
      }
      v4 = StrChrIW(pszStart, a1[v2]) != 0LL;
    }
    ++v2;
  }
  while ( v4 );
  return !v4 ? 0x800700A1 : 0;
}
