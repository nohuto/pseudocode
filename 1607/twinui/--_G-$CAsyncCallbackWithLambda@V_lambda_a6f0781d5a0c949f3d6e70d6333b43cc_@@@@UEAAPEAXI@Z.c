/*
 * XREFs of ??_G?$CAsyncCallbackWithLambda@V_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_@@@@UEAAPEAXI@Z @ 0x1802BC2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_a6f0781d5a0c949f3d6e70d6333b43cc_::__lambda_a6f0781d5a0c949f3d6e70d6333b43cc_ @ 0x1802BB9DC (_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_--__lambda_a6f0781d5a0c949f3d6e70d6333b43cc_.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_>::`scalar deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_a6f0781d5a0c949f3d6e70d6333b43cc_::__lambda_a6f0781d5a0c949f3d6e70d6333b43cc_((__int64 *)(a1 + 40), a2);
  *(_DWORD *)(a1 + 36) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
