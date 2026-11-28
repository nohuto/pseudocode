/*
 * XREFs of StrCmpNA @ 0x180007610
 * Callers:
 *     <none>
 * Callees:
 *     GetCPInfo @ 0x1800242D0 (GetCPInfo.c)
 *     _StrCmpNA @ 0x180024400 (_StrCmpNA.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

int __stdcall StrCmpNA(PCSTR psz1, PCSTR psz2, int nChar)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  GetCPInfo(0, &CPInfo);
  return StrCmpNA(psz1, psz2);
}
