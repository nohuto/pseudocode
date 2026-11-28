/*
 * XREFs of ?FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z @ 0x180567CC0
 * Callers:
 *     ?LogMessageInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AEBGPEBD3PEAD@Z @ 0x180568A90 (-LogMessageInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AE.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180568F34 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18002FE30 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::PPI::Tracing::details::FormatLoggingMessage(
        Microsoft::PPI::Tracing::details *this,
        unsigned __int16 *a2,
        const CHAR *a3,
        char *a4)
{
  WCHAR WideCharStr[1024]; // [rsp+30h] [rbp-838h] BYREF

  if ( a3 && MultiByteToWideChar(0, 0, a3, -1, WideCharStr, 1024) )
    StringCchVPrintfW((unsigned __int16 *)this, (__int64)a2, WideCharStr, a4);
  else
    *(_WORD *)this = 0;
}
