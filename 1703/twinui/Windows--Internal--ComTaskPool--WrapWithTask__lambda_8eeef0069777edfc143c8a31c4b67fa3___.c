/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_8eeef0069777edfc143c8a31c4b67fa3___ @ 0x180342E24
 * Callers:
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180363B2C (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8eeef0069777edfc143c8a31c4b67fa3_____lambda_8eeef0069777edfc143c8a31c4b67fa3___ @ 0x1803413A8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8eeef0069777e.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_8eeef0069777edfc143c8a31c4b67fa3___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::_SendPositionChangingInfo::__l12::<lambda_8eeef0069777edfc143c8a31c4b67fa3> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8eeef0069777edfc143c8a31c4b67fa3> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8eeef0069777edfc143c8a31c4b67fa3> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8eeef0069777edfc143c8a31c4b67fa3> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8eeef0069777edfc143c8a31c4b67fa3_____lambda_8eeef0069777edfc143c8a31c4b67fa3___(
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
