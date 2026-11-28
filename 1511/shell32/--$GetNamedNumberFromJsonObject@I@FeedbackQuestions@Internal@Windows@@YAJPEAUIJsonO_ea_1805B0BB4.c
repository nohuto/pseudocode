/*
 * XREFs of ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@PEAI@Z @ 0x1805B0BB4
 * Callers:
 *     ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@IPEAI@Z @ 0x1805B0B80 (--$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Da.c)
 *     ?GetEventDataFromJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUEVENT_DATA@123@@Z @ 0x1805B16E0 (-GetEventDataFromJsonEventObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Dat.c)
 *     ?_SetQuestionReAskFileTime@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@@Z @ 0x1805B3BCC (-_SetQuestionReAskFileTime@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJP.c)
 *     ?_WasQuestionAskedTooRecently@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@PEA_N@Z @ 0x1805B3E14 (-_WasQuestionAskedTooRecently@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 result; // rax
  double v5; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  result = (*(__int64 (__fastcall **)(__int64, __int64, double *))(*(_QWORD *)a1 + 88LL))(a1, a2, &v5);
  if ( (int)result >= 0 )
    *a3 = (int)v5;
  return result;
}
