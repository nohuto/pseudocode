/*
 * XREFs of ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180069938
 * Callers:
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180069874 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 *     ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18017B138 (--$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PE.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18024E120 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18040CE78 (--$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WN.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18040CF74 (--$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N.c)
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x18041896C (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18017C6D0 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

bool wil::details::in1diag3::Log_HrIfMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *hr,
        bool condition,
        char *formatString,
        ...)
{
  const char *v7; // [rsp+20h] [rbp-38h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, formatString);
  if ( condition )
    wil::details::ReportFailure_HrMsg(
      callerReturnAddress,
      lineNumber,
      fileName,
      hr,
      v7,
      retaddr,
      Log,
      (HRESULT)hr,
      formatString,
      va);
  return condition;
}
