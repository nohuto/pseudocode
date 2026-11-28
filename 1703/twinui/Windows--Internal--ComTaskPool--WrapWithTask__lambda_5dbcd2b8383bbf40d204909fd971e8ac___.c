/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x1803949E8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x1803946A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac_____lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x1803940E0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dbcd2b8383bb.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_5dbcd2b8383bbf40d204909fd971e8ac> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5dbcd2b8383bbf40d204909fd971e8ac> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5dbcd2b8383bbf40d204909fd971e8ac> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5dbcd2b8383bbf40d204909fd971e8ac> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac_____lambda_5dbcd2b8383bbf40d204909fd971e8ac___(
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
