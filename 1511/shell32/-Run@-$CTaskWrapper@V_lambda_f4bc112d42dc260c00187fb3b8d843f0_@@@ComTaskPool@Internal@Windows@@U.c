/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805B4CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateRefreshTask@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJK@Z @ 0x1805B47E0 (-CreateRefreshTask@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJK@Z.c)
 *     ?RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z @ 0x1805B497C (-RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f4bc112d42dc260c00187fb3b8d843f0_>::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = Windows::Internal::FeedbackQuestions::CQuestionLoader::RefreshJson(
             *(Windows::Internal::FeedbackQuestions::CQuestionLoader **)(a1 + 16),
             0);
  if ( (int)result >= 0 )
    return Windows::Internal::FeedbackQuestions::CQuestionLoader::CreateRefreshTask(
             *(Windows::Internal::FeedbackQuestions::CQuestionLoader **)(a1 + 16),
             *(_DWORD *)(*(_QWORD *)(a1 + 16) + 112LL));
  return result;
}
