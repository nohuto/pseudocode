/*
 * XREFs of ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1801EEB4C
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EE010 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18018BDE0 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_GetLastError(
        void *callerReturnAddress,
        unsigned int a2,
        const char *lineNumber,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastError(
           callerReturnAddress,
           0x824u,
           "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
           a4,
           v5,
           retaddr,
           Log);
}
