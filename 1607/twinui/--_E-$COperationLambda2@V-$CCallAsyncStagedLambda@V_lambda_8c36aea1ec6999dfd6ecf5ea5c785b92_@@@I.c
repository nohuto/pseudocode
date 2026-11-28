/*
 * XREFs of ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAPEAXI@Z @ 0x1805211D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_ @ 0x180520824 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_.c)
 */

void *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_((SizeConversionViewInfo **)a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 2);
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
