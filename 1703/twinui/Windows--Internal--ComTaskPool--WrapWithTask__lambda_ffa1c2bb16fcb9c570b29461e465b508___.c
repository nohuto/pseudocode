/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_ffa1c2bb16fcb9c570b29461e465b508___ @ 0x180342F78
 * Callers:
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1803660AC (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ffa1c2bb16fcb9c570b29461e465b508_____lambda_ffa1c2bb16fcb9c570b29461e465b508___ @ 0x180341628 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ffa1c2bb16fcb.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_ffa1c2bb16fcb9c570b29461e465b508___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::_StartCloseApplication::__l2::<lambda_ffa1c2bb16fcb9c570b29461e465b508> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ffa1c2bb16fcb9c570b29461e465b508> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ffa1c2bb16fcb9c570b29461e465b508> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ffa1c2bb16fcb9c570b29461e465b508> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ffa1c2bb16fcb9c570b29461e465b508_____lambda_ffa1c2bb16fcb9c570b29461e465b508___(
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
