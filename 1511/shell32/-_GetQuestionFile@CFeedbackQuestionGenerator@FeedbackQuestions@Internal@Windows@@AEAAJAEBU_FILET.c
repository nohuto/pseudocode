/*
 * XREFs of ?_GetQuestionFile@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B3498
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B1F70 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@IPEAI@Z @ 0x1805B0B80 (--$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Da.c)
 *     ?GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@_KPEA_K@Z @ 0x1805B19A8 (-GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonOb.c)
 *     ?_ResetQuestionPeriodIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1805B3B60 (-_ResetQuestionPeriodIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetQuestionFile(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        const struct _FILETIME *a2,
        struct Windows::Data::Json::IJsonObject **a3)
{
  __int64 v4; // rdi
  int NamedMillisecondValueInHundredNanoseconds; // ebx
  struct Windows::Data::Json::IJsonObject *v8; // rcx
  HSTRING_HEADER *v9; // rax
  HSTRING_HEADER *v10; // rax
  Windows::Internal::FeedbackQuestions *v11; // rdi
  Windows::Internal::FeedbackQuestions *v13; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::FeedbackQuestions *v14; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER v15; // [rsp+30h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 5);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  NamedMillisecondValueInHundredNanoseconds = (*(__int64 (__fastcall **)(__int64, Windows::Internal::FeedbackQuestions **))(*(_QWORD *)v4 + 32LL))(
                                                v4,
                                                &v13);
  if ( NamedMillisecondValueInHundredNanoseconds >= 0 )
  {
    v8 = v13;
    if ( *((Windows::Internal::FeedbackQuestions **)this + 10) == v13 )
    {
LABEL_8:
      v13 = 0LL;
      *a3 = v8;
      goto LABEL_9;
    }
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&off_1806AEF38);
    NamedMillisecondValueInHundredNanoseconds = Windows::Internal::FeedbackQuestions::GetNamedMillisecondValueInHundredNanoseconds(
                                                  v13,
                                                  (struct Windows::Data::Json::IJsonObject *)v9[1].Reserved.Reserved1,
                                                  0x6DDD00uLL,
                                                  (_QWORD *)this + 12);
    if ( NamedMillisecondValueInHundredNanoseconds >= 0 )
    {
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&off_1806AEF58);
      NamedMillisecondValueInHundredNanoseconds = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(
                                                    (__int64)v13,
                                                    (__int64)v10[1].Reserved.Reserved1,
                                                    2,
                                                    (_DWORD *)this + 26);
      if ( NamedMillisecondValueInHundredNanoseconds >= 0 )
      {
        v11 = v13;
        if ( *((Windows::Internal::FeedbackQuestions **)this + 10) != v13 )
        {
          v14 = v13;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
          v14 = (Windows::Internal::FeedbackQuestions *)*((_QWORD *)this + 10);
          *((_QWORD *)this + 10) = v11;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
        }
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_ResetQuestionPeriodIfAppropriate(this, a2);
        v8 = v13;
        goto LABEL_8;
      }
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  return (unsigned int)NamedMillisecondValueInHundredNanoseconds;
}
