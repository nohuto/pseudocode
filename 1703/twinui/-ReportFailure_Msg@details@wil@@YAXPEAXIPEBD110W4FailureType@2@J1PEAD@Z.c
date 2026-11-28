/*
 * XREFs of ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1801A3014
 * Callers:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1801A300C (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 * Callees:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180031FA4 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18004997C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 */

void __fastcall wil::details::ReportFailure_Msg(
        void *callerReturnAddress,
        unsigned __int64 lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *type,
        void *hr,
        wil::FailureType formatString,
        HRESULT argList,
        const char *message_16,
        char *message_24)
{
  unsigned int v12; // esi
  wchar_t pszDest[2048]; // [rsp+50h] [rbp-1028h] BYREF

  v12 = lineNumber;
  wil::details::PrintLoggingMessage(pszDest, lineNumber, message_16, message_24);
  wil::details::ReportFailure(callerReturnAddress, v12, fileName, 0LL, 0LL, hr, formatString, argList, pszDest, None);
}
