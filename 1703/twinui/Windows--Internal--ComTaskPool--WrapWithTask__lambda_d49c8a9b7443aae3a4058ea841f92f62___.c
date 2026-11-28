/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___ @ 0x180342EAC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___ @ 0x180341A64 (Windows--Internal--ComTaskPool--QueueTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d49c8a9b7443aae3a4058ea841f92f62_____lambda_d49c8a9b7443aae3a4058ea841f92f62___ @ 0x180341498 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d49c8a9b7443a.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::MoveIntoPenWorkspace::__l34::<lambda_d49c8a9b7443aae3a4058ea841f92f62> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d49c8a9b7443aae3a4058ea841f92f62> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d49c8a9b7443aae3a4058ea841f92f62> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d49c8a9b7443aae3a4058ea841f92f62> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d49c8a9b7443aae3a4058ea841f92f62_____lambda_d49c8a9b7443aae3a4058ea841f92f62___(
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
