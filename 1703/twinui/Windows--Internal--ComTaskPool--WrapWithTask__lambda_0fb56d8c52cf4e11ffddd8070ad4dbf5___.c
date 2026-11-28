/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___ @ 0x180342D58
 * Callers:
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180363A68 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_____lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___ @ 0x18034123C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0fb56d8c52cf4.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::_SendLockStateChanged::__l12::<lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_____lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___(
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
