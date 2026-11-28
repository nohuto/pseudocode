/*
 * XREFs of ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@IPEAI@Z @ 0x1805B0B80
 * Callers:
 *     ?_ChooseHigherPriorityQuestion@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@0PEAPEAU5674@@Z @ 0x1805B27E4 (-_ChooseHigherPriorityQuestion@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AE.c)
 *     ?_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B3498 (-_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILET.c)
 * Callees:
 *     ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@PEAI@Z @ 0x1805B0BB4 (--$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonO_ea_1805B0BB4.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4)
{
  __int64 result; // rax

  result = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(a1, a2, a4);
  if ( (_DWORD)result == -2089484279 )
  {
    *a4 = a3;
    return 0LL;
  }
  return result;
}
