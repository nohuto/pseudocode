/*
 * XREFs of ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x180452658
 * Callers:
 *     ?CheckAndReportError@@YAXJIZZ @ 0x180450CC0 (-CheckAndReportError@@YAXJIZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall OriginateErrorWithFormattedResourceStringArgsList(
        unsigned int hrError,
        HINSTANCE__ *uResourceID,
        UINT pArgList,
        char **a4)
{
  WCHAR szErrorFormat[520]; // [rsp+40h] [rbp-838h] BYREF
  WCHAR szErrorMessage[520]; // [rsp+450h] [rbp-428h] BYREF

  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, pArgList, szErrorFormat, 513) )
  {
    if ( FormatMessageW(0x400u, szErrorFormat, 0, 0, szErrorMessage, 0x201u, a4) )
      RoOriginateErrorW(hrError, 0LL, szErrorMessage);
  }
}
