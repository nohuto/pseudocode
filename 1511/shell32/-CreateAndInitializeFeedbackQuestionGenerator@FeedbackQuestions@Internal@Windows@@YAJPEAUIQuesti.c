/*
 * XREFs of ?CreateAndInitializeFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@YAJPEAUIQuestionLoader@123@PEAUIFeedbackQuestionState@123@AEBU_GUID@@PEAPEAX@Z @ 0x1805B13B4
 * Callers:
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803EBCA0 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$MakeAndInitialize@VCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUIQuestionLoader@234@AEAPEAUIFeedbackQuestionState@234@@Details@WRL@Microsoft@@YAJPEAPEAVCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAPEAUIQuestionLoader@456@AEAPEAUIFeedbackQuestionState@456@@Z @ 0x1805B0DE8 (--$MakeAndInitialize@VCFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@V1234@AEAPE.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CreateAndInitializeFeedbackQuestionGenerator(
        Windows::Internal::FeedbackQuestions *this,
        struct Windows::Internal::FeedbackQuestions::IQuestionLoader *a2,
        struct Windows::Internal::FeedbackQuestions::IFeedbackQuestionState *a3,
        const struct _GUID *a4)
{
  int v5; // ebx
  struct Windows::Internal::FeedbackQuestions::IQuestionLoader *v7; // [rsp+40h] [rbp+8h] BYREF
  struct Windows::Internal::FeedbackQuestions::IFeedbackQuestionState *v8; // [rsp+48h] [rbp+10h] BYREF
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v7 = this;
  *(_QWORD *)&a4->Data1 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator,Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator,Windows::Internal::FeedbackQuestions::IQuestionLoader * &,Windows::Internal::FeedbackQuestions::IFeedbackQuestionState * &>(
         &v9,
         &v7,
         &v8);
  if ( v5 >= 0 )
    v5 = (**(__int64 (__fastcall ***)(Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *, GUID *, const struct _GUID *))v9)(
           v9,
           &GUID_09e07779_6c60_4fae_95df_bab08ca48ad3,
           a4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
