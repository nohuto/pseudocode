/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_2ba8967a03c567399bcce8a0d95babd8___ @ 0x1804D2D38
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D33D0 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8___ @ 0x1804D2B84 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c56.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_2ba8967a03c567399bcce8a0d95babd8___(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > *result,
        SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_2ba8967a03c567399bcce8a0d95babd8> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > > resulta; // [rsp+40h] [rbp+8h] BYREF

  resulta.ptr_ = result;
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8___(
         &resulta,
         lambda);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> >_vtbl *)ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    v5->Release(v5);
  }
  return result;
}
