/*
 * XREFs of ?_ChooseHigherPriorityQuestion@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@0PEAPEAU5674@@Z @ 0x1805B27E4
 * Callers:
 *     ?_GetQuestionToAskIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIObjectCollection@@AEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B3668 (-_GetQuestionToAskIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@IPEAI@Z @ 0x1805B0B80 (--$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Da.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x1805B1250 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_ChooseHigherPriorityQuestion(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        struct Windows::Data::Json::IJsonObject *a2,
        struct Windows::Data::Json::IJsonObject *a3,
        struct Windows::Data::Json::IJsonObject **a4)
{
  int NamedNumberFromJson; // edi
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  struct Windows::Data::Json::IJsonObject *v10; // rax
  struct Windows::Data::Json::IJsonObject *v12; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+2Ch] [rbp-34h] BYREF
  HSTRING_HEADER v15; // [rsp+30h] [rbp-30h] BYREF

  *a4 = 0LL;
  NamedNumberFromJson = 0;
  v12 = 0LL;
  if ( !a2 )
  {
LABEL_6:
    Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=((__int64 *)&v12, (__int64)a3);
    v10 = v12;
    v12 = 0LL;
    *a4 = v10;
    goto LABEL_7;
  }
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&off_1806AEF20);
  NamedNumberFromJson = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(
                          (__int64)a2,
                          (__int64)v8[1].Reserved.Reserved1,
                          1,
                          &v13);
  if ( NamedNumberFromJson >= 0 )
  {
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&off_1806AEF20);
    NamedNumberFromJson = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(
                            (__int64)a3,
                            (__int64)v9[1].Reserved.Reserved1,
                            1,
                            &v14);
    if ( NamedNumberFromJson >= 0 )
    {
      if ( v13 <= v14 )
        a3 = a2;
      goto LABEL_6;
    }
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return (unsigned int)NamedNumberFromJson;
}
