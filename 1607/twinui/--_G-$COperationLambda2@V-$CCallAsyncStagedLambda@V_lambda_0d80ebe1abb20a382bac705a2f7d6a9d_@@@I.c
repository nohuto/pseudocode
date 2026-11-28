/*
 * XREFs of ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CCA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_ @ 0x1802CABF0 (_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::__lambda_0d80ebe1abb20a382bac705a2f7d6a9d_((LPVOID *)a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 2);
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
