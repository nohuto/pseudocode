/*
 * XREFs of StrChrA @ 0x180055C00
 * Callers:
 *     StrCSpnA @ 0x18009F6C0 (StrCSpnA.c)
 *     StrTrimA @ 0x18009FE50 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800B1878 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800B1D70 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800B1DC0 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800B1EF0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800B2420 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x180055E70 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180055EF0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
