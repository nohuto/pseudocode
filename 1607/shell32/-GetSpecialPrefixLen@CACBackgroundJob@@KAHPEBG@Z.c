/*
 * XREFs of ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18018AFA4
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18014552C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180148FA4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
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
  v4 = (PCWSTR *)&off_1805B6A28;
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
  return *((unsigned int *)&unk_1805B6A20 + 4 * v3);
}
