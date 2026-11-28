/*
 * XREFs of StrChrA @ 0x18000E2B0
 * Callers:
 *     StrCSpnA @ 0x1800A0660 (StrCSpnA.c)
 *     StrTrimA @ 0x1800A0D80 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800B2988 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800B2E80 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800B2ED0 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800B3000 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800B3520 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x18000DEC0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x18000DFD0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
