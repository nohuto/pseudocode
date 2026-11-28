/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___ @ 0x180342EF0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___ @ 0x180341AC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_daf327abd6f2ec5de6719e3d3e0bc374_____lambda_daf327abd6f2ec5de6719e3d3e0bc374___ @ 0x180341510 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_daf327abd6f2e.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::WorkAreaChanged::__l8::<lambda_daf327abd6f2ec5de6719e3d3e0bc374> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_daf327abd6f2ec5de6719e3d3e0bc374> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_daf327abd6f2ec5de6719e3d3e0bc374> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_daf327abd6f2ec5de6719e3d3e0bc374> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_daf327abd6f2ec5de6719e3d3e0bc374_____lambda_daf327abd6f2ec5de6719e3d3e0bc374___(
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
