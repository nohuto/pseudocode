/*
 * XREFs of CharPrevA @ 0x1800650F0
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180074F84 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800B0CE8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800B13B8 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathRemoveBackslashA @ 0x1800B29A0 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x180065218 (IS_DBCS_ENABLED.c)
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
