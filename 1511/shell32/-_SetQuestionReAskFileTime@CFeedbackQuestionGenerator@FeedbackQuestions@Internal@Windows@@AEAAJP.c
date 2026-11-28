/*
 * XREFs of ?_SetQuestionReAskFileTime@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@@Z @ 0x1805B3BCC
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B1F70 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@PEAI@Z @ 0x1805B0BB4 (--$GetNamedNumberFromJsonObject@I@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonO_ea_1805B0BB4.c)
 *     ?GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@_KPEA_K@Z @ 0x1805B19A8 (-GetNamedMillisecondValueInHundredNanoseconds@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonOb.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_SetQuestionReAskFileTime(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        struct Windows::Data::Json::IJsonObject *a2,
        const struct _FILETIME *a3)
{
  HSTRING_HEADER *v6; // rax
  int NamedNumberFromJson; // esi
  HSTRING_HEADER *v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER v15; // [rsp+48h] [rbp-40h] BYREF

  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&off_1806AEF68);
  NamedNumberFromJson = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned int>(
                          (__int64)a2,
                          (__int64)v6[1].Reserved.Reserved1,
                          &v13);
  if ( NamedNumberFromJson >= 0 )
  {
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&off_1806AEF40);
    if ( (int)Windows::Internal::FeedbackQuestions::GetNamedMillisecondValueInHundredNanoseconds(
                a2,
                (struct Windows::Data::Json::IJsonObject *)v8[1].Reserved.Reserved1,
                0xEA60uLL,
                &v14) >= 0 )
    {
      v9 = (unsigned __int64)*a3;
      v10 = *((_QWORD *)this + 6);
      LODWORD(v12) = *a3;
      v12 = v14 + (HIDWORD(v9) << 32) + (unsigned int)v12;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int64 *, const struct _FILETIME *))(*(_QWORD *)v10 + 32LL))(
        v10,
        v13,
        0LL,
        &v12,
        a3);
    }
  }
  return (unsigned int)NamedNumberFromJson;
}
