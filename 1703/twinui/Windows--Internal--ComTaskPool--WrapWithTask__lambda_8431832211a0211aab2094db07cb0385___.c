/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_8431832211a0211aab2094db07cb0385___ @ 0x1802A3794
 * Callers:
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A6830 (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8431832211a0211aab2094db07cb0385_____lambda_8431832211a0211aab2094db07cb0385___ @ 0x1802A33F0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8431832211a02.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_8431832211a0211aab2094db07cb0385___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        InputDialMenuStateModel::_ProcessFocusChangedEventAsync::__l4::<lambda_8431832211a0211aab2094db07cb0385> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8431832211a0211aab2094db07cb0385> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8431832211a0211aab2094db07cb0385> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8431832211a0211aab2094db07cb0385> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8431832211a0211aab2094db07cb0385_____lambda_8431832211a0211aab2094db07cb0385___(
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
