/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_8afdc6d580c999dbbb87dda5f08d3418___ @ 0x180342DE0
 * Callers:
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180363BFC (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8afdc6d580c999dbbb87dda5f08d3418_____lambda_8afdc6d580c999dbbb87dda5f08d3418___ @ 0x180341328 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8afdc6d580c99.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_8afdc6d580c999dbbb87dda5f08d3418___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::_SendVisibilityChanged::__l12::<lambda_8afdc6d580c999dbbb87dda5f08d3418> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8afdc6d580c999dbbb87dda5f08d3418> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8afdc6d580c999dbbb87dda5f08d3418> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8afdc6d580c999dbbb87dda5f08d3418> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8afdc6d580c999dbbb87dda5f08d3418_____lambda_8afdc6d580c999dbbb87dda5f08d3418___(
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
