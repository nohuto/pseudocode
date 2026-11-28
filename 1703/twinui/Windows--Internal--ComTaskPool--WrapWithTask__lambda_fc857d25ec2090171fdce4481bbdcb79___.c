/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_fc857d25ec2090171fdce4481bbdcb79___ @ 0x180342F34
 * Callers:
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1803622F0 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fc857d25ec2090171fdce4481bbdcb79_____lambda_fc857d25ec2090171fdce4481bbdcb79___ @ 0x1803415A0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fc857d25ec209.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_fc857d25ec2090171fdce4481bbdcb79___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::_NotifyNotesAppClosing::__l23::<lambda_fc857d25ec2090171fdce4481bbdcb79> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fc857d25ec2090171fdce4481bbdcb79> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fc857d25ec2090171fdce4481bbdcb79> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fc857d25ec2090171fdce4481bbdcb79> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fc857d25ec2090171fdce4481bbdcb79_____lambda_fc857d25ec2090171fdce4481bbdcb79___(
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
