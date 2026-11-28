/*
 * XREFs of ??$Initialize@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAUIStorageFile@Storage@2@@Z @ 0x1802C66FC
 * Callers:
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f0675afadab93eb0308d9816c83cddb5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIStorageFile@Storage@2@PEAUILauncherOptions@System@2@AEBV_lambda_f0675afadab93eb0308d9816c83cddb5_@@@Z @ 0x1802C9854 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_f0675afadab93eb0308d9816c83cddb5_@@@In.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIStorageFile@Storage@2@PEAUILauncherOptions@System@2@AEBV_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Z @ 0x1802C9984 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::Initialize<Windows::Storage::IStorageFile>(
        __int64 *a1,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v5 = (IAgileReference *)*a1;
      *a1 = (__int64)ppAgileReference;
      ppAgileReference = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
