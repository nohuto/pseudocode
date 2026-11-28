/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_df8d4cbda1de021fe458388266d2bc92_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_df8d4cbda1de021fe458388266d2bc92_@@@Z @ 0x180232830
 * Callers:
 *     ?InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x18023472C (-InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800109C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Stor.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_df8d4cbda1de021fe458388266d2bc92_@@$01@Details@WRL@Microsoft@@AEAV_lambda_df8d4cbda1de021fe458388266d2bc92_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_df8d4cbda1de021fe458388266d2bc92_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_df8d4cbda1de021fe458388266d2bc92_@@@Z @ 0x180232D18 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@_ea_180232D18.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,_lambda_df8d4cbda1de021fe458388266d2bc92_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,_lambda_df8d4cbda1de021fe458388266d2bc92_,2>,_lambda_df8d4cbda1de021fe458388266d2bc92_ &>(
                    &v7,
                    &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  return a1;
}
