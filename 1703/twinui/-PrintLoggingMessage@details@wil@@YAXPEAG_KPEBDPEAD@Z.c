/*
 * XREFs of ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180031FA4
 * Callers:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x18004D2DC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1801A3014 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180080BF4 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 */

void __fastcall wil::details::PrintLoggingMessage(
        wchar_t *pszDest,
        unsigned __int64 formatString,
        const char *argList,
        char *a4)
{
  wchar_t pszFormat[2048]; // [rsp+20h] [rbp-1018h] BYREF

  if ( argList )
  {
    StringCchPrintfW(pszFormat, 0x800uLL, L"%hs", argList);
    StringCchVPrintfW(pszDest, 0x800uLL, pszFormat, a4);
  }
  else
  {
    *pszDest = 0;
  }
}
