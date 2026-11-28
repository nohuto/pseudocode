/*
 * XREFs of ?PathCchIsRootA@@YAHPEBD@Z @ 0x1801E5320
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1801E4D74 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x1801E54AC (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 * Callees:
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1801E56A8 (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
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
