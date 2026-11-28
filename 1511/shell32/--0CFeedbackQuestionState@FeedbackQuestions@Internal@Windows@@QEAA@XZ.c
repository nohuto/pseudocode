/*
 * XREFs of ??0CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805B11A4
 * Callers:
 *     ??$MakeAndInitialize@VCFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUHKEY__@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAPEAUHKEY__@@AEAPEBG@Z @ 0x1805B0E98 (--$MakeAndInitialize@VCFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@V1234@AEAPEAUHK.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1801269CC (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *__fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::CFeedbackQuestionState(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *this)
{
  _QWORD *v1; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *result; // rax

  v1 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::FtmBase::FtmBase((Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *)((char *)this + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IFeedbackQuestionState,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Internal::FeedbackQuestions::IFeedbackQuestionState'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IFeedbackQuestionState,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 9) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::`vftable'{for `Windows::Internal::FeedbackQuestions::IFeedbackQuestionState'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IFeedbackQuestionState,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
