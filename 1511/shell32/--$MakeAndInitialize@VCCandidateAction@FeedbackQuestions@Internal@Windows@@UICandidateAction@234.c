/*
 * XREFs of ??$MakeAndInitialize@VCCandidateAction@FeedbackQuestions@Internal@Windows@@UICandidateAction@234@AEAPEAUIJsonObject@Json@Data@4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUICandidateAction@FeedbackQuestions@Internal@Windows@@AEAPEAUIJsonObject@Json@Data@6@AEAI@Z @ 0x1805B0D38
 * Callers:
 *     ?_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBUEVENT_DATA@234@PEAPEAUIObjectCollection@@@Z @ 0x1805B2BBC (-_GetActionsWithMatchingInitialEvents@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Wind.c)
 *     ?_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJAEBUEVENT_DATA@234@AEBU_FILETIME@@PEAPEAUIObjectCollection@@@Z @ 0x1805B2D78 (-_GetMatchingExisingCandidateActions@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCandidateAction@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805B103C (--0CCandidateAction@FeedbackQuestions@Internal@Windows@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x1805B1250 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::FeedbackQuestions::CCandidateAction,Windows::Internal::FeedbackQuestions::ICandidateAction,Windows::Data::Json::IJsonObject * &,unsigned int &>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  Windows::Internal::FeedbackQuestions::CCandidateAction *v6; // rax
  _DWORD *v7; // rdi
  int v8; // ebx
  unsigned int v9; // esi

  *a1 = 0LL;
  v6 = (Windows::Internal::FeedbackQuestions::CCandidateAction *)operator new(
                                                                   (DirectUI *)0x38,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = (_DWORD *)Windows::Internal::FeedbackQuestions::CCandidateAction::CCandidateAction(v6);
    v8 = *a3;
    Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=(v7 + 10, *a2);
    v7[12] = v8;
    v9 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_05f79e57_f8e5_4bda_9e54_53ec0276fcd3,
           a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
