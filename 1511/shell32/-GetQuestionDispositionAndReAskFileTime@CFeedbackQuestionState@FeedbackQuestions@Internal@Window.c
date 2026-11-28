/*
 * XREFs of ?GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIPEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B1AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ @ 0x1805B28B8 (-_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ.c)
 *     ?_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@PEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B32F0 (-_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@.c)
 *     ?_GetQuestionJsonStateObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJIPEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B35D8 (-_GetQuestionJsonStateObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJIPE.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::GetQuestionDispositionAndReAskFileTime(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *this,
        unsigned int a2,
        enum Windows::Internal::FeedbackQuestions::FeedbackQuestionDispositionOption *a3,
        struct _FILETIME *a4)
{
  int QuestionDispositionAndReAskFileTimeFromJsonObject; // ebx
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *v9; // rcx
  struct Windows::Data::Json::IJsonObject *v11; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)a3 = -1;
  *a4 = (struct _FILETIME)_pfnDefaultDliFailureHook2;
  QuestionDispositionAndReAskFileTimeFromJsonObject = Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_EnsureQuestionStateLoaded(this);
  if ( QuestionDispositionAndReAskFileTimeFromJsonObject >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    if ( Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_GetQuestionJsonStateObject(this, a2, &v11) >= 0 )
      QuestionDispositionAndReAskFileTimeFromJsonObject = Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_GetQuestionDispositionAndReAskFileTimeFromJsonObject(
                                                            v9,
                                                            v11,
                                                            a3,
                                                            a4);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)QuestionDispositionAndReAskFileTimeFromJsonObject;
}
