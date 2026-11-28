/*
 * XREFs of _Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_HSTRING_______ptr64___lambda_e507a00ecb27dddef30e05f0944927d4__2___lambda_e507a00ecb27dddef30e05f0944927d4__&___ptr64__::_1_::dtor$0 @ 0x1803ADC27
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180276018 (--1-$ComPtr@V-$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@@WRL@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_HSTRING_______ptr64___lambda_e507a00ecb27dddef30e05f0944927d4__2___lambda_e507a00ecb27dddef30e05f0944927d4______ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>>::~ComPtr<ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>>(
             *(__int64 **)(a2 + 208),
             (volatile int *)a2);
  }
  return result;
}
