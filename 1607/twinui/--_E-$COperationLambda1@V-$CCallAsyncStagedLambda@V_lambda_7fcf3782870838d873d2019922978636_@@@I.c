/*
 * XREFs of ??_E?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180521180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_ @ 0x1805207D0 (_lambda_7fcf3782870838d873d2019922978636_--__lambda_7fcf3782870838d873d2019922978636_.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_7fcf3782870838d873d2019922978636_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<CStorageItemResult<Windows::Storage::IStorageFolder>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
