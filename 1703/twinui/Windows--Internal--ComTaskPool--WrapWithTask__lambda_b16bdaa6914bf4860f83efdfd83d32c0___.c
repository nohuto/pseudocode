/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___ @ 0x1802FF638
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___ @ 0x1802FF3A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d32c0_____lambda_b16bdaa6914bf4860f83efdfd83d32c0___ @ 0x1802FEE24 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b16bdaa6914bf.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b16bdaa6914bf4860f83efdfd83d32c0> > *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b16bdaa6914bf4860f83efdfd83d32c0> > *result,
        ModalWindowExperienceManager::_ShowModalExperienceAsync::__l246::<lambda_b16bdaa6914bf4860f83efdfd83d32c0> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b16bdaa6914bf4860f83efdfd83d32c0> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b16bdaa6914bf4860f83efdfd83d32c0> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b16bdaa6914bf4860f83efdfd83d32c0> > > resulta; // [rsp+40h] [rbp+8h] BYREF

  resulta.ptr_ = result;
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d32c0_____lambda_b16bdaa6914bf4860f83efdfd83d32c0___(
         &resulta,
         lambda);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b16bdaa6914bf4860f83efdfd83d32c0> >_vtbl *)ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    v5->Release(v5);
  }
  return result;
}
