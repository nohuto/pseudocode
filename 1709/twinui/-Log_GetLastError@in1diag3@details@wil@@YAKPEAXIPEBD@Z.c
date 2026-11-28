/*
 * XREFs of ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1801CF58C
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXK@Z @ 0x1801CD1A4 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXK@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CE3B8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x1801D0134 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180162D80 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_GetLastError(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastError(
           callerReturnAddress,
           lineNumber,
           "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
           a4,
           v5,
           retaddr,
           Log);
}
