/*
 * XREFs of PathFindShareName @ 0x1802B4A5C
 * Callers:
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D59E8 (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x180093DE0 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 */

PCWSTR __fastcall PathFindShareName(const unsigned __int16 *a1)
{
  PCWSTR result; // rax
  PWSTR v2; // rax

  result = SkipServerSlashes(a1);
  if ( *result )
  {
    v2 = StrChrW(result + 1, 0x5Cu);
    if ( v2 )
      return v2 + 1;
    else
      return &pszPath;
  }
  return result;
}
