/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x180263B78
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x180263AD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54_____lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x180263998 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e2cdeeea66205.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_e2cdeeea6620506eda8481be2b74fd54___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CDevicePickerExperienceManager::OnViewHidden::__l12::<lambda_e2cdeeea6620506eda8481be2b74fd54> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54_____lambda_e2cdeeea6620506eda8481be2b74fd54___(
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
