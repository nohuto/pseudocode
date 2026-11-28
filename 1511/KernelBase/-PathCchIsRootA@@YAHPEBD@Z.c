/*
 * XREFs of ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800B2430
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800B1DF8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800B24C8 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathIsRootA @ 0x1800B37B0 (PathIsRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18000D120 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800B27C4 (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchIsRootA(BYTE *a1)
{
  BYTE v2; // cl
  const CHAR *v4; // rax
  int v5; // ebx
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = *a1;
    if ( v2 )
    {
      if ( !IsDBCSLeadByte(v2) && isalpha(*a1) && a1[1] == 58 && a1[2] == 92 && !a1[3] || *a1 == 92 && !a1[1] )
        return 1LL;
      if ( (unsigned int)PathIsUNCExA((const char *)a1, &lpsz) )
      {
        v4 = lpsz;
        v5 = 0;
        while ( *v4 )
        {
          if ( *v4 == 92 && (++v5 > 1 || !v4[1]) )
            return 0LL;
          v4 = CharNextA(v4);
        }
        return 1LL;
      }
    }
  }
  return 0LL;
}
