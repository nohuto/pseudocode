/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_f8628993da197d5ab725d12edfe5582f___ @ 0x1802FF684
 * Callers:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__lambda_4c5c3ef782b3b71fb4bf95f643b74381___ @ 0x1802FFBAC (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows--.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f8628993da197d5ab725d12edfe5582f_____lambda_f8628993da197d5ab725d12edfe5582f___ @ 0x1802FEF0C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f8628993da197.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_f8628993da197d5ab725d12edfe5582f___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread::__l2::<lambda_f8628993da197d5ab725d12edfe5582f> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f8628993da197d5ab725d12edfe5582f> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f8628993da197d5ab725d12edfe5582f> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f8628993da197d5ab725d12edfe5582f> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f8628993da197d5ab725d12edfe5582f_____lambda_f8628993da197d5ab725d12edfe5582f___(
         &resulta,
         lambda);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->ptr_ = ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    v5->Release(v5);
  }
  return result;
}
