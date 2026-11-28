/*
 * XREFs of CharPrevA @ 0x180062E80
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800727C4 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800B1DF8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800B24C8 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathRemoveBackslashA @ 0x1800B3AA0 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18000D120 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x180062FA8 (IS_DBCS_ENABLED.c)
 */

LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
{
  CHAR *v2; // rbx
  BOOL v5; // ebp
  BYTE *v6; // rdi

  v2 = (CHAR *)lpszCurrent;
  if ( lpszCurrent > lpszStart )
  {
    v2 = (CHAR *)(lpszCurrent - 1);
    if ( (unsigned int)IS_DBCS_ENABLED() )
    {
      v5 = 0;
      v6 = (BYTE *)(v2 - 1);
      if ( v2 - 1 >= lpszStart )
      {
        do
        {
          if ( !IsDBCSLeadByte(*v6) )
            break;
          --v6;
          v5 = !v5;
        }
        while ( v6 >= (BYTE *)lpszStart );
        if ( v5 )
          --v2;
      }
    }
  }
  return v2;
}
