/*
 * XREFs of ?FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z @ 0x180171414
 * Callers:
 *     ?LogFailureInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AEBW4FailureType@234@JPEBD33PEAD@Z @ 0x180173628 (-LogFailureInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AE.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180173F28 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180027118 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

void __fastcall Microsoft::PPI::Tracing::details::FormatLoggingMessage(
        Microsoft::PPI::Tracing::details *this,
        unsigned __int16 *a2,
        const CHAR *a3,
        va_list a4)
{
  size_t WideCharStr[256]; // [rsp+30h] [rbp-838h] BYREF

  if ( a3 && MultiByteToWideChar(0, 0, a3, -1, (LPWSTR)WideCharStr, 1024) )
    StringCchVPrintfW((unsigned __int16 *)this, (size_t)a2, WideCharStr, a4);
  else
    *(_WORD *)this = 0;
}
