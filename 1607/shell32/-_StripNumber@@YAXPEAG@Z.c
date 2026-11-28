/*
 * XREFs of ?_StripNumber@@YAXPEAG@Z @ 0x1802E0F6C
 * Callers:
 *     ?CheckShortcutRename@@YAXPEBG0@Z @ 0x180152808 (-CheckShortcutRename@@YAXPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _StripNumber(unsigned __int16 *a1)
{
  unsigned __int16 *i; // rdx
  _WORD *v2; // rdx
  __int64 v3; // r8

  while ( *a1 )
  {
    if ( *a1 == 40 )
    {
      for ( i = a1 + 1; *i && (unsigned __int16)(*i - 48) <= 9u; ++i )
        ;
      if ( *i == 41 )
      {
        v2 = i + 1;
        if ( *v2 == 32 )
          ++v2;
        v3 = -1LL;
        do
          ++v3;
        while ( v2[v3] );
        memmove(a1, v2, 2 * v3 + 2);
        return;
      }
    }
    ++a1;
  }
}
