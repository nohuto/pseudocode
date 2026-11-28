/*
 * XREFs of ?RuntimeClassInitialize@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@QEAAJPEAUIQuestionLoader@234@PEAUIFeedbackQuestionState@234@@Z @ 0x1805B22C8
 * Callers:
 *     ??$MakeAndInitialize@VCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUIQuestionLoader@234@AEAPEAUIFeedbackQuestionState@234@@Details@WRL@Microsoft@@YAJPEAPEAVCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAPEAUIQuestionLoader@456@AEAPEAUIFeedbackQuestionState@456@@Z @ 0x1805B0DE8 (--$MakeAndInitialize@VCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@V1234@AEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::RuntimeClassInitialize(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        struct Windows::Internal::FeedbackQuestions::IQuestionLoader *a2,
        struct Windows::Internal::FeedbackQuestions::IFeedbackQuestionState *a3)
{
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct Windows::Internal::FeedbackQuestions::IQuestionLoader **)this + 5) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct Windows::Internal::FeedbackQuestions::IQuestionLoader *))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a2;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  }
  if ( *((struct Windows::Internal::FeedbackQuestions::IFeedbackQuestionState **)this + 6) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct Windows::Internal::FeedbackQuestions::IFeedbackQuestionState *))(*(_QWORD *)a3 + 8LL))(a3);
    v7 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a3;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  }
  return 0LL;
}
