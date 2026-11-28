/*
 * XREFs of CharPrevA @ 0x1800677E0
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180080FBC (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800C36EC (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800C3DA8 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathRemoveBackslashA @ 0x1800C5300 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x180067900 (IS_DBCS_ENABLED.c)
 */

LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
{
  CHAR *v2; // rbx
  CHAR *v5; // r14
  int v6; // ebp
  BYTE *v7; // rdi

  v2 = (CHAR *)lpszCurrent;
  if ( lpszCurrent > lpszStart )
  {
    if ( (unsigned int)IS_DBCS_ENABLED() )
    {
      v5 = v2 - 1;
      v6 = 0;
      v2 -= 2;
      v7 = (BYTE *)v2;
      if ( v2 >= lpszStart )
      {
        do
        {
          if ( !IsDBCSLeadByte(*v7) )
            break;
          --v7;
          v6 ^= 1u;
        }
        while ( v7 >= (BYTE *)lpszStart );
      }
      if ( !v6 )
        return v5;
    }
    else
    {
      --v2;
    }
  }
  return v2;
}
