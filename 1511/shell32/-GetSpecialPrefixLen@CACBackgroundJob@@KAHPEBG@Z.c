/*
 * XREFs of ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18047DA14
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180132C84 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180138A14 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACBackgroundJob::GetSpecialPrefixLen(PCWSTR psz2)
{
  unsigned int v1; // edi
  int v3; // ebx
  PCWSTR *v4; // rsi
  int v5; // r14d
  int v6; // r8d

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_18069C708;
  v5 = lstrlenW(psz2);
  while ( 1 )
  {
    v6 = *((_DWORD *)v4 - 2);
    if ( v5 >= v6 && !StrCmpNIW(*v4, psz2, v6) )
      break;
    ++v3;
    v4 += 2;
    if ( (unsigned __int64)v3 >= 4 )
      return v1;
  }
  return *((unsigned int *)&unk_18069C700 + 4 * v3);
}
