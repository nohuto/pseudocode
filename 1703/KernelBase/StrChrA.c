/*
 * XREFs of StrChrA @ 0x180024100
 * Callers:
 *     StrCSpnA @ 0x1800B0D80 (StrCSpnA.c)
 *     StrTrimA @ 0x1800B1500 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800C4248 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800C46D0 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800C4720 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800C4850 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800C4D80 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x180024250 (StrChrA_MB.c)
 *     GetCPInfo @ 0x1800242D0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
