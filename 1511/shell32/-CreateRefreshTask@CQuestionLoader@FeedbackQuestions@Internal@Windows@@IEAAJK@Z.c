/*
 * XREFs of ?CreateRefreshTask@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJK@Z @ 0x1805B47E0
 * Callers:
 *     ?Initialize@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEBGKPEAX@Z @ 0x1805B4920 (-Initialize@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEBGKPEAX@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805B4CA0 (-Run@-$CTaskWrapper@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$QueueTaskWithDelay@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@Z @ 0x1805B4484 (--$QueueTaskWithDelay@V_lambda_f4bc112d42dc260c00187fb3b8d843f0_@@@ComTaskPool@Internal@Windows@.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::CreateRefreshTask(
        Windows::Internal::FeedbackQuestions::CQuestionLoader *this,
        int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // esi
  Windows::Internal::FeedbackQuestions::CQuestionLoader *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_f4bc112d42dc260c00187fb3b8d843f0_>(v4, a2, v5, &v8);
  if ( this )
  {
    (*(void (__fastcall **)(Windows::Internal::FeedbackQuestions::CQuestionLoader *))(*(_QWORD *)this + 16LL))(this);
    (*(void (__fastcall **)(Windows::Internal::FeedbackQuestions::CQuestionLoader *))(*(_QWORD *)this + 16LL))(this);
  }
  return v6;
}
