/*
 * XREFs of ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800B1D80
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800B1DF8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x1800B2568 (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800B2620 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 * Callees:
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 *     GetCPInfo @ 0x18000DFD0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

LPSTR __fastcall MbsChrWorker(LPSTR lpsz)
{
  CHAR i; // al
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0] )
  {
    for ( i = *lpsz; i; i = *lpsz )
    {
      if ( i == 92 )
        return lpsz;
      lpsz = CharNextA(lpsz);
    }
  }
  else
  {
    while ( *lpsz )
    {
      if ( *lpsz == 92 )
        return lpsz;
      ++lpsz;
    }
  }
  return 0LL;
}
