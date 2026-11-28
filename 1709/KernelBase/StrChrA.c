/*
 * XREFs of StrChrA @ 0x180029780
 * Callers:
 *     StrCSpnA @ 0x1800B2C20 (StrCSpnA.c)
 *     StrTrimA @ 0x1800B3450 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800C708C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800C7560 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800C75B0 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800C76E0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800C7C10 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x180028410 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180028490 (GetCPInfo.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  BOOL v2; // ebx
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( !pszStart )
    return 0LL;
  if ( GetCPInfo(0, &CPInfo) )
    v2 = CPInfo.LeadByte[0] != 0;
  return StrChrA_MB((CHAR *)pszStart, wMatch, v2);
}
