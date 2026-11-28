/*
 * XREFs of ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18047DAF8
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180132C84 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180138A14 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACBackgroundJob::MatchesSpecialPrefix(PCWSTR psz2)
{
  unsigned int v1; // ebx
  int v3; // esi
  PCWSTR *v4; // rdi
  int v5; // ebp

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_18069C708;
  v5 = lstrlenW(psz2);
  while ( v5 > *((_DWORD *)v4 - 2) || StrCmpNIW(*v4, psz2, v5) )
  {
    ++v3;
    v4 += 2;
    if ( (unsigned __int64)v3 >= 4 )
      return v1;
  }
  return 1;
}
