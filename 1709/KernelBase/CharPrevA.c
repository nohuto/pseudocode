/*
 * XREFs of CharPrevA @ 0x18006D480
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x18007E91C (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800C6530 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800C6BEC (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathRemoveBackslashA @ 0x1800C8190 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E80 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x18006D5A0 (IS_DBCS_ENABLED.c)
 */

LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
{
  CHAR *v2; // rbx
  int v6; // ebp
  BYTE *i; // rdi

  v2 = (CHAR *)lpszCurrent;
  if ( lpszCurrent > lpszStart )
  {
    if ( (unsigned int)IS_DBCS_ENABLED() )
    {
      v6 = 0;
      for ( i = (BYTE *)(--v2 - 1); i >= (BYTE *)lpszStart && IsDBCSLeadByte(*i); --i )
        v6 ^= 1u;
      if ( !v6 )
        v2 = (CHAR *)lpszCurrent;
    }
    --v2;
  }
  return v2;
}
