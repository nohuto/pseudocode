/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____ @ 0x180300F3C
 * Callers:
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d32c0_____lambda_b16bdaa6914bf4860f83efdfd83d32c0____::_1_::dtor$1 @ 0x1802FEEE1 (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ea_1802FEEE1.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8____::_1_::dtor$1 @ 0x1804D2C41 (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ea_1804D2C41.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
