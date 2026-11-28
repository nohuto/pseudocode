/*
 * XREFs of ?GetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@1PEAPEAU7@@Z @ 0x1805B1A28
 * Callers:
 *     ?_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@PEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B32F0 (-_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall Windows::Internal::FeedbackQuestions::GetNamedStringInJsonObject(
        Windows::Internal::FeedbackQuestions *this,
        struct Windows::Data::Json::IJsonObject *a2,
        HSTRING a3,
        HSTRING *a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(Windows::Internal::FeedbackQuestions *, struct Windows::Data::Json::IJsonObject *, HSTRING *))(*(_QWORD *)this + 80LL))(
             this,
             a2,
             a4);
  if ( result == -2089484279 )
    return WindowsDuplicateString(a3, a4);
  return result;
}
