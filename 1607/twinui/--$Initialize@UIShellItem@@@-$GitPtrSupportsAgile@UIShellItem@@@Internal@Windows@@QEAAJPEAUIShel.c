/*
 * XREFs of ??$Initialize@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShellItem@@@Z @ 0x18051FB04
 * Callers:
 *     ??0?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@QEAA@PEAUIShellItem@@AEBV_lambda_7fcf3782870838d873d2019922978636_@@@Z @ 0x18052024C (--0-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@In.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@QEAA@PEAUIShellItem@@0AEBV_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Z @ 0x1805202DC (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<IShellItem>::Initialize<IShellItem>(
        __int64 *a1,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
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
