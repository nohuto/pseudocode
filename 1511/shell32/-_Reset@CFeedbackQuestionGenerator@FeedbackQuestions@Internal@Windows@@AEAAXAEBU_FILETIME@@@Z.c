/*
 * XREFs of ?_Reset@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1805B3B24
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B1F70 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_Reset(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        const struct _FILETIME *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 10);
  *((struct _FILETIME *)this + 9) = *a2;
}
