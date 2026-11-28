/*
 * XREFs of ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_3fcdb09b0b15e9cfca21106f90baa820_@@@Internal@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CCBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_3fcdb09b0b15e9cfca21106f90baa820_::__lambda_3fcdb09b0b15e9cfca21106f90baa820_ @ 0x1802CACC0 (_lambda_3fcdb09b0b15e9cfca21106f90baa820_--__lambda_3fcdb09b0b15e9cfca21106f90baa820_.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_3fcdb09b0b15e9cfca21106f90baa820_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  lambda_3fcdb09b0b15e9cfca21106f90baa820_::__lambda_3fcdb09b0b15e9cfca21106f90baa820_((LPVOID *)a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 2);
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
