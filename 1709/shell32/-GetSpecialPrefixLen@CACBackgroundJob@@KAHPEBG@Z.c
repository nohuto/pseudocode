/*
 * XREFs of ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18040E2BC
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800D74A0 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F3DE0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACBackgroundJob::GetSpecialPrefixLen(PCWSTR psz2)
{
  unsigned int v1; // edi
  unsigned int v3; // ebx
  PCWSTR *v4; // rsi
  int v5; // r14d
  int v6; // r8d

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_18052D398;
  v5 = lstrlenW(psz2);
  while ( 1 )
  {
    v6 = *((_DWORD *)v4 - 2);
    if ( v5 >= v6 && !StrCmpNIW(*v4, psz2, v6) )
      break;
    ++v3;
    v4 += 2;
    if ( v3 >= 4 )
      return v1;
  }
  return *((unsigned int *)&unk_18052D390 + 4 * (int)v3);
}
