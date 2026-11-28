/*
 * XREFs of ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x1800492D4
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180049930 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18004997C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *callerReturnAddress_0,
        void *lineNumber_0)
{
  signed int LastError; // eax
  unsigned int hr; // ebx

  LastError = GetLastError();
  hr = LastError;
  if ( LastError )
  {
    if ( LastError <= 0 )
      goto LABEL_4;
  }
  else
  {
    wil::details::ReportFailure_Hr(callerReturnAddress, lineNumber, fileName, 0LL, 0LL, lineNumber_0, Log, -2147024228);
    LOWORD(hr) = 668;
  }
  hr = (unsigned __int16)hr | 0x80070000;
LABEL_4:
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(Return, hr);
  wil::details::ReportFailure(callerReturnAddress, lineNumber, fileName, 0LL, 0LL, lineNumber_0, Return, hr, 0LL, None);
  return hr;
}
