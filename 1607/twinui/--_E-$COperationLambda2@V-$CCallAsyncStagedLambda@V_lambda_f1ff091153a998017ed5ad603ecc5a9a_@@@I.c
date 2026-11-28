/*
 * XREFs of ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CCD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_f1ff091153a998017ed5ad603ecc5a9a_::__lambda_f1ff091153a998017ed5ad603ecc5a9a_ @ 0x1802CAD48 (_lambda_f1ff091153a998017ed5ad603ecc5a9a_--__lambda_f1ff091153a998017ed5ad603ecc5a9a_.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_f1ff091153a998017ed5ad603ecc5a9a_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  lambda_f1ff091153a998017ed5ad603ecc5a9a_::__lambda_f1ff091153a998017ed5ad603ecc5a9a_((LPVOID *)a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 2);
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
