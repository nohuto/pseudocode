/*
 * XREFs of ??0CQuestionLoader@FeedbackQuestions@Internal@Windows@@QEAA@XZ @ 0x1805B4528
 * Callers:
 *     ??$MakeAndInitialize@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805B43CC (--$MakeAndInitialize@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@UIUnknown@@@Details@WR.c)
 *     ?CreateInstance_IQuestionLoader@FeedbackQuestions@Internal@Windows@@YAJPEAPEAUIQuestionLoader@123@PEBGKPEAX@Z @ 0x1805B46F4 (-CreateInstance_IQuestionLoader@FeedbackQuestions@Internal@Windows@@YAJPEAPEAUIQuestionLoader@12.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1801269CC (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

Windows::Internal::FeedbackQuestions::CQuestionLoader *__fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::CQuestionLoader(
        Windows::Internal::FeedbackQuestions::CQuestionLoader *this)
{
  _QWORD *v1; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14
  Windows::Internal::FeedbackQuestions::CQuestionLoader *result; // rax

  v1 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::FtmBase::FtmBase((Windows::Internal::FeedbackQuestions::CQuestionLoader *)((char *)this + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IQuestionLoader,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Internal::FeedbackQuestions::IQuestionLoader'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IQuestionLoader,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 9) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &Windows::Internal::FeedbackQuestions::CQuestionLoader::`vftable'{for `Windows::Internal::FeedbackQuestions::IQuestionLoader'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::FeedbackQuestions::IQuestionLoader,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
