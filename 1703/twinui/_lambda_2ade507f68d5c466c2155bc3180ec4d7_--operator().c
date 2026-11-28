/*
 * XREFs of _lambda_2ade507f68d5c466c2155bc3180ec4d7_::operator() @ 0x180281418
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ade507f68d5c466c2155bc3180ec4d7___::Run @ 0x180281F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ade507f68d5c466c2155bc3180ec4d7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2ade507f68d5c466c2155bc3180ec4d7_::operator()(FULL_SCREEN_MODE *a1)
{
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v4; // rbx
  unsigned int cListeners; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenNotification> spListener; // [rsp+48h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1, &cListeners);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      spListener.ptr_ = 0LL;
      v4 = *(_QWORD *)a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IFullScreenNotification> *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_7adc3cb7_307a_4f32_b2c6_c007ee409fd0,
             &spListener) >= 0 )
        spListener.ptr_->FullScreenModeChanged(spListener.ptr_, (FULL_SCREEN_MODE)*((unsigned int *)a1 + 2));
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
    }
  }
  return result;
}
