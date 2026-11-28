/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___ @ 0x1801EC3E4
 * Callers:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006192C (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463_____lambda_2dbad27d1cbd48c28fba7ea818d34463___ @ 0x1801EB760 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2dbad27d1cbd4.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        BroadcastDVRComponent::IsGameDVREnabled::__l5::<lambda_2dbad27d1cbd48c28fba7ea818d34463> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2dbad27d1cbd48c28fba7ea818d34463> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2dbad27d1cbd48c28fba7ea818d34463> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2dbad27d1cbd48c28fba7ea818d34463> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463_____lambda_2dbad27d1cbd48c28fba7ea818d34463___(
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
