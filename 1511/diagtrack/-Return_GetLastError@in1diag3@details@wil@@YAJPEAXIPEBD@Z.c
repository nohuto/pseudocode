/*
 * XREFs of ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B8448
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180002AAC (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180002BAC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088D10 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800BF4D4 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x18008527C (-ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr(this, a2, a3, a4, v5, retaddr, 1);
}
