/*
 * XREFs of ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18018BDE0
 * Callers:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018C278 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1801EEB4C (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801FA544 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18036D8E8 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18004997C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x1800BCC50 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastError(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *type,
        void *callerReturnAddress_0,
        wil::FailureType lineNumber_0)
{
  signed int LastErrorFail; // eax
  unsigned int v11; // edi
  HRESULT hr; // ebx

  LastErrorFail = wil::details::GetLastErrorFail(
                    callerReturnAddress,
                    lineNumber,
                    fileName,
                    0LL,
                    0LL,
                    callerReturnAddress_0);
  v11 = LastErrorFail;
  if ( LastErrorFail > 0 )
    hr = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    hr = LastErrorFail;
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(lineNumber_0, hr);
  wil::details::ReportFailure(
    callerReturnAddress,
    lineNumber,
    fileName,
    0LL,
    0LL,
    callerReturnAddress_0,
    lineNumber_0,
    hr,
    0LL,
    None);
  return v11;
}
