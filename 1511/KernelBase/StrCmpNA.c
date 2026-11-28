/*
 * XREFs of StrCmpNA @ 0x180006EF0
 * Callers:
 *     <none>
 * Callees:
 *     _StrCmpNA @ 0x18000DF04 (_StrCmpNA.c)
 *     GetCPInfo @ 0x18000DFD0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

int __stdcall StrCmpNA(PCSTR psz1, PCSTR psz2, int nChar)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  GetCPInfo(0, &CPInfo);
  return StrCmpNA(psz1, psz2);
}
