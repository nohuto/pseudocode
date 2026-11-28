/*
 * XREFs of ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1805B40C8
 * Callers:
 *     ?_ParseJsonObjectHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEBG@Z @ 0x1805B5228 (-_ParseJsonObjectHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_ParseRefreshInterval@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAK@Z @ 0x1805B5350 (-_ParseRefreshInterval@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Bu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
