/*
 * XREFs of ?_SkipNullTermString@CFONProps@@AEAAJPEAPEADPEBX@Z @ 0x180356FD4
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x180356BB0 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFONProps::_SkipNullTermString(CFONProps *this, char **a2, char *a3)
{
  char *v3; // rax
  _BYTE *v4; // rax

  if ( *a2 >= a3 )
    return 2147500037LL;
  do
  {
    if ( !**a2 )
      break;
    v3 = *a2 + 1;
    *a2 = v3;
  }
  while ( v3 < a3 );
  v4 = *a2;
  if ( *a2 >= a3 || *v4 )
    return 2147500037LL;
  *a2 = v4 + 1;
  return 0LL;
}
