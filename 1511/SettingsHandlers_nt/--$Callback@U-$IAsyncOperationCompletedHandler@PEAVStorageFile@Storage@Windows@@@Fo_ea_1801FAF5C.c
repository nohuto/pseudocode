/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_583240f8c2c7d7ad88789f055c15df45_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_583240f8c2c7d7ad88789f055c15df45_@@@Z @ 0x1801FAF5C
 * Callers:
 *     ?InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x1801FD338 (-InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB210 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1801CB210.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_583240f8c2c7d7ad88789f055c15df45_@@$01@Details@WRL@Microsoft@@AEAV_lambda_583240f8c2c7d7ad88789f055c15df45_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_583240f8c2c7d7ad88789f055c15df45_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_583240f8c2c7d7ad88789f055c15df45_@@@Z @ 0x1801FB4EC (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@_ea_1801FB4EC.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,_lambda_583240f8c2c7d7ad88789f055c15df45_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,_lambda_583240f8c2c7d7ad88789f055c15df45_,2>,_lambda_583240f8c2c7d7ad88789f055c15df45_ &>(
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
